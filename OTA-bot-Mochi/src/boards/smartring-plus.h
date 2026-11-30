/** @file smartring-plus.h @brief Hardware profile for VIEWE SmartRing-Plus V1 (ST77916 rev B, 360x360). */
#pragma once

#define MOCHI_BOARD_NAME "SmartRing-Plus V1"
#define MOCHI_BOARD_ID "smartring-plus-v1"

#define MOCHI_BATTERY_EMPTY_PERCENT 3
#define MOCHI_BATTERY_FULL_PERCENT 95
#define MOCHI_IMU_CALIBRATION_ID 4

#define MOCHI_DISPLAY_ST7789  0
#define MOCHI_DISPLAY_CO5300  0
#define MOCHI_DISPLAY_ST77916 1

#define MOCHI_HAS_AXP2101     0
#define MOCHI_HAS_ES8311      0  /* Этап 2 */
#define MOCHI_HAS_SD_AUDIO    0  /* Этап 2 */
#define MOCHI_POWER_LATCH     1  /* Soft-off через GPIO 47 (hold HIGH 3.5s) */
#define MOCHI_PANEL_EXPANDER  0

#define MOCHI_CHRONOS_SCREEN CS_240x240_128_RTF

/*
 * Круглый экран 360x360: вписываем рабочую область 254x254 в центр круга
 * (диагональ ~359 px < 360 px — углы не срезаются).
 * Отступы: (360 - 254) / 2 = 53 px.
 */
#define MOCHI_PANEL_OFFSET_X 53
#define MOCHI_PANEL_OFFSET_Y 53

#define MOCHI_OTA_MARKER   "MOCHI-OTA-v1:smartring-plus-v1:16m-v1:END"
#define MOCHI_OTA_FILENAME "mochi-smartring-plus-v1-app.bin"

/* ST77916 QSPI */
#define LCD_SDIO0 12
#define LCD_SDIO1 13
#define LCD_SDIO2 15
#define LCD_SDIO3 14
#define LCD_SCLK  10
#define LCD_CS    11
#define LCD_RST   39
#define LCD_BL    46  /* LEDC PWM, active HIGH */

#ifndef LCD_WIDTH
#define LCD_WIDTH  254
#endif
#ifndef LCD_HEIGHT
#define LCD_HEIGHT 254
#endif

/* Touch CST816 (0x15) */
#define TP_RST  40
#define TP_INT  41
#define TP_SDA  8
#define TP_SCL  9

/* Shared I2C */
#define IIC_SDA 8
#define IIC_SCL 9

/* USB / UART */
#define USB_DN  20
#define USB_DP  19
#define UART_TX 43
#define UART_RX 44

/* SDMMC (зарезервировано под Этап 2) */
#define SDMMC_CLK  4
#define SDMMC_CMD  5
#define SDMMC_DATA 3

/* Аудио (зарезервировано под Этап 2) */
#define BUZZER    -1
#define I2S_MCK_IO 48
#define I2S_BCK_IO 21
#define I2S_WS_IO  17
#define I2S_DI_IO  18
#define I2S_DO_IO  16
#define AUDIO_PA   45

/* IMU QMI8658A */
#define QMI_SDA 8
#define QMI_SCL 9

/* RTC (отсутствует, но validate.h требует совпадения шины) */
#define RTC_SDA 8
#define RTC_SCL 9
#define RTC_INT -1

/* Питание V1: ADC на GPIO 1 (делитель 1:2), soft-off на GPIO 47 */
#define SYS_EN      47
#define SYS_OUT     -1
#define BAT_ADC     1
#define BOOT_BUTTON 0
