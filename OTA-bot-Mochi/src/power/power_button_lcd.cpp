/**
 * @file power_button_lcd.cpp
 * @brief Original LCD 1.69 power latch and SmartRing-Plus soft-off backend.
 * SPDX-License-Identifier: GPL-3.0-or-later
 */
#include "power_button.h"
#include "../../pin_config.h"

#if MOCHI_POWER_LATCH
#include "power_button_policy.h"
#include <Arduino.h>
#include <driver/gpio.h>
#include <esp_sleep.h>

#if MOCHI_BOARD_SMARTRING_PLUS

bool power_button_init() {
	// SmartRing-Plus: GPIO 47 must stay LOW while running; holding HIGH for 3.5s powers off.
	pinMode(SYS_EN, OUTPUT);
	digitalWrite(SYS_EN, LOW);
	return true;
}

bool power_button_poll(uint32_t) {
	// Hardware power button is wired directly to EC190707, not to an ESP32 GPIO.
	return false;
}

bool power_button_preview(uint32_t) { return false; }

bool power_button_prepare_sleep() { return true; }

bool power_button_sleep() {
	digitalWrite(SYS_EN, HIGH);
	delay(3500);
	digitalWrite(SYS_EN, LOW);
	return true;
}

#else

namespace {
PowerButtonHold button;
}

bool power_button_init() {
	// Original schematic: GPIO35 drives the SS8050/AO3401 battery-power latch.
	pinMode(SYS_EN, OUTPUT);
	digitalWrite(SYS_EN, HIGH);
	pinMode(SYS_OUT, INPUT_PULLUP);
	button.begin(digitalRead(SYS_OUT) == LOW, millis());
	return true;
}

bool power_button_poll(uint32_t now) {
	return button.update(digitalRead(SYS_OUT) == LOW, now);
}

bool power_button_preview(uint32_t) { return false; }

bool power_button_prepare_sleep() {
	if (digitalRead(SYS_OUT) == LOW) { return false; }
	if (gpio_wakeup_enable(gpio_num_t(SYS_OUT), GPIO_INTR_LOW_LEVEL) != ESP_OK) { return false; }
	if (esp_sleep_enable_gpio_wakeup() == ESP_OK) { return true; }
	(void)gpio_wakeup_disable(gpio_num_t(SYS_OUT));
	return false;
}

bool power_button_sleep() {
	digitalWrite(SYS_EN, LOW);
	// USB bypasses the battery latch. GPIO36 is not RTC-capable on ESP32-S3,
	// so use GPIO light-sleep wake rather than an impossible deep-sleep wake.
	return esp_light_sleep_start() == ESP_OK;
}

#endif
#endif
