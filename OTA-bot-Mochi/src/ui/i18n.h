/**
 * @file i18n.h
 * @brief Compile-time English/Russian labels; user payloads and USB command names are unchanged.
 * SPDX-License-Identifier: GPL-3.0-or-later
 */
#pragma once
#include <stdint.h>
#include "i18n_companion.h"
#define UI_TRANSLATIONS(X) \
	UI_COMPANION_TRANSLATIONS(X) \
	X(Eyes, "MOCHI", "MOCHI") \
	X(Clock, "CLOCK", "ЧАСЫ") \
	X(MusicVolume, "VOLUME", "ГРОМКОСТЬ") \
	X(Music, "MUSIC", "МУЗЫКА") \
	X(MusicConnect, "CONNECT YOUR PHONE", "ПОДКЛЮЧИТЕ ТЕЛЕФОН") \
	X(MusicWaiting, "MUSIC UNAVAILABLE", "МУЗЫКА НЕДОСТУПНА") \
	X(MusicOpen, "OPEN A PLAYER ON PHONE", "ОТКРОЙТЕ ПЛЕЕР НА ТЕЛ.") \
	X(MusicEmpty, "NO TRACK", "НЕТ ТРЕКА") \
	X(MusicPlaying, "PLAYING", "ИГРАЕТ") \
	X(Route, "ROUTE", "МАРШРУТ") \
	X(Alerts, "ALERTS", "УВЕДОМЛЕНИЯ") \
	X(Weather, "WEATHER", "ПОГОДА") \
	X(Settings, "SETTINGS", "НАСТРОЙКИ") \
	X(FirmwareUpdate, "FIRMWARE UPDATE", "ОБНОВЛЕНИЕ ПО") \
	X(SdFirmware, "FIRMWARE FROM SD", "ПРОШИВКА С SD") \
	X(SdChecking, "CHECKING SD FIRMWARE", "ПРОВЕРКА ПО НА SD") \
	X(SdConfirm, "INSTALL THIS FIRMWARE?", "УСТАНОВИТЬ ПРОШИВКУ?") \
	X(SdKeepPower, "KEEP POWER AND SD IN", "НЕ ВЫКЛЮЧАЙТЕ И НЕ ВЫНИМ. SD") \
	X(OtaWifi, "CONNECT TO WI-FI:", "ПОДКЛЮЧИТЕСЬ К WI-FI:") \
	X(OtaPassword, "WI-FI PASSWORD:", "ПАРОЛЬ WI-FI:") \
	X(OtaBrowser, "OPEN BROWSER:", "ОТКРОЙТЕ БРАУЗЕР:") \
	X(OtaReady, "READY / 5 MIN TIMEOUT", "ГОТОВО / ТАЙМАУТ 5 МИН") \
	X(OtaWriting, "WRITING / KEEP POWER ON", "ЗАПИСЬ / НЕ ВЫКЛЮЧАЙТЕ") \
	X(OtaRestart, "VERIFIED / RESTARTING", "ПРОВЕРЕНО / ПЕРЕЗАГРУЗКА") \
	X(OtaScan, "SCAN TO JOIN WI-FI", "СКАНИРУЙТЕ ДЛЯ WI-FI") \
	X(OtaDetails, "DETAILS", "ДЕТАЛИ") \
	X(OtaQr, "WI-FI QR", "WI-FI QR") \
	X(Desk, "DESK TOOLS", "СТОЛ") \
	X(Games, "GAMES", "ИГРЫ") \
	X(GamesHint, "SWIPE DOWN: GAMES", "ВНИЗ: ИГРЫ") \
	X(Dice, "POLYHEDRAL DICE", "КУБИКИ") \
	X(DiceShakeRoll, "SHAKE OR TAP: ROLL", "ТРЯХНИ ИЛИ НАЖМИ: БРОСОК") \
	X(FlappyBird, "FLAPPY BIRD", "FLAPPY BIRD") \
	X(FlappyStart, "TAP TO START", "НАЖМИ ДЛЯ СТАРТА") \
	X(FlappyTap, "TAP TO FLAP", "НАЖМИ ДЛЯ ВЗМАХА") \
	X(FlappyRetry, "GAME OVER / TAP TO RETRY", "КОНЕЦ / НАЖМИ: ПОВТОР") \
	X(Drive, "DRIVE", "АВТО") \
	X(DriveLean, "LEAN", "КРЕН") \
	X(DriveTrip, "TRIP", "ПОЕЗДКА") \
	X(DriveHubTitle, "DRIVE TOOLS", "ИНСТРУМЕНТЫ АВТО") \
	X(DriveBigLean, "BIG LEAN", "БОЛЬШОЙ КРЕН") \
	X(DriveGMeter, "G-METER", "G-МЕТР") \
	X(DriveGraphTitle, "LEAN GRAPH", "ГРАФИК КРЕНА") \
	X(DriveMore, "SWIPE DOWN: DRIVE TOOLS", "ВНИЗ: ИНСТРУМЕНТЫ АВТО") \
	X(DriveBack2, "SWIPE UP: DRIVE", "ВВЕРХ: АВТО") \
	X(DriveForward, "FWD", "ВПЕРЁД") \
	X(DriveBack, "BACK", "НАЗАД") \
	X(DriveObd, "OBD", "OBD") \
	X(ObdIdle, "OBD: IDLE", "OBD: ОЖИДАНИЕ") \
	X(ObdScanning, "SEARCHING BLE OBD DONGLE", "ПОИСК BLE OBD АДАПТЕРА") \
	X(ObdConnecting, "CONNECTING TO DONGLE", "ПОДКЛЮЧЕНИЕ К OBD") \
	X(ObdStarting, "STARTING ELM327", "ЗАПУСК ELM327") \
	X(ObdLive, "OBD LIVE", "OBD АКТИВЕН") \
	X(ObdNoEcu, "IGNITION OFF / NO ECU", "ЗАЖИГАНИЕ ВЫКЛ / НЕТ ЭБУ") \
	X(ObdWater, "H2O ", "ОЖ ") \
	X(ObdThrottle, "GAS ", "ГАЗ ") \
	X(ObdFuel, "FUEL ", "ТОПЛ. ") \
	X(ObdBattery, "BAT ", "АКБ ") \
	X(ObdIntake, "AIR ", "ВПУСК ") \
	X(ObdLoad, "LOAD ", "НАГР. ") \
	X(ObdMap, "MAP ", "ДАВЛ. ") \
	X(ObdRpmMax, "MAX RPM x100", "МАКС ОБ/М x100") \
	X(ObdSlot1, "OBD VALUE 1", "OBD СЛОТ 1") \
	X(ObdSlot2, "OBD VALUE 2", "OBD СЛОТ 2") \
	X(ObdSlot3, "OBD VALUE 3", "OBD СЛОТ 3") \
	X(ObdSlot4, "OBD VALUE 4", "OBD СЛОТ 4") \
	X(ObdGauge, "RPM GAUGE", "СТИЛЬ ТАХОМЕТРА") \
	X(AlertSeconds, "ALERT TIME (S)", "ВРЕМЯ УВЕД. (С)") \
	X(HomeSeconds, "BACK TO EYES (S, 0=OFF)", "НАЗАД К ГЛАЗАМ (С, 0=ВЫКЛ)") \
	X(ObdMil, "CHECK ENGINE ", "ЧЕК ДВИГ. ") \
	X(ObdNoFaults, "NO STORED FAULTS", "ОШИБОК НЕТ") \
	X(ObdOff, "OBD SCAN OFF (SETTINGS)", "OBD ВЫКЛ (НАСТРОЙКИ)") \
	X(ObdScan, "OBD DONGLE SCAN", "ПОИСК OBD АДАПТЕРА") \
	X(DriveLegend, "LEAN / LATERAL G", "КРЕН / БОК. G") \
	X(DriveHint, "HOLD STILL TO ZERO", "УДЕРЖИВАЙ ДЛЯ СБРОСА") \
	X(DriveZero, "ZERO", "НОЛЬ") \
	X(DiceRoll, "ROLL", "БРОСОК") \
	X(DiceTotal, "TOTAL", "ИТОГО") \
	X(DiceFirst, "DIE 1", "КУБИК 1") \
	X(DiceCritical, "CRITICAL", "КРИТ") \
	X(DiceFumble, "FUMBLE", "ПРОМАХ") \
	X(BigClock, "BIG CLOCK", "БОЛЬШИЕ ЧАСЫ") \
	X(Overview, "DESK OVERVIEW", "СВОДКА") \
	X(Timer, "FOCUS TIMER", "ТАЙМЕР") \
	X(Device, "DEVICE STATUS", "СТАТУС УСТРОЙСТВА") \
	X(Pong, "PONG", "ПОНГ") \
	X(AnalogClock, "ANALOG CLOCK", "СТРЕЛОЧНЫЕ ЧАСЫ") \
	X(Tris, "TIC TAC TOE", "КРЕСТИКИ-НОЛИКИ") \
	X(TrisTurn, "YOUR TURN / X", "ТВОЙ ХОД / X") \
	X(TrisThinking, "MOCHI THINKS / O", "MOCHI ДУМАЕТ / O") \
	X(TrisWin, "YOU WIN!", "ТЫ ПОБЕДИЛ!") \
	X(TrisLose, "MOCHI WINS!", "ПОБЕДИЛ MOCHI!") \
	X(TrisDraw, "DRAW", "НИЧЬЯ") \
	X(TrisNew, "NEW GAME", "НОВАЯ ИГРА") \
	X(PongHint, "TAP TO MOVE LEFT PADDLE", "НАЖМИ: ДВИГАТЬ РАКЕТКУ") \
	X(CallTitle, "PHONE CALL", "ЗВОНОК") \
	X(CallTag, "CALL", "ТЕЛ") \
	X(Quiet, "ALL QUIET FOR NOW", "УВЕДОМЛЕНИЙ НЕТ") \
	X(AlertHint, "ALERTS APPEAR HERE", "УВЕДОМЛЕНИЯ ПОЯВЯТСЯ ЗДЕСЬ") \
	X(Dismiss, "CLEAR", "ОЧИСТИТЬ") \
	X(CalibrateImu, "IMU ZERO", "НОЛЬ IMU") \
	X(Calibrating, "KEEP STILL", "НЕ ДВИГАЙ") \
	X(Calibrate, "CALIBRATE", "КАЛИБРОВКА") \
	X(Calibrated, "READY", "ГОТОВО") \
	X(AutoRotate, "AUTO ROTATE", "АВТОПОВОРОТ") \
	X(Phone, "PHONE", "ТЕЛЕФОН") \
	X(Incoming, "INCOMING CALL", "ВХОДЯЩИЙ ЗВОНОК") \
	X(UnknownCaller, "UNKNOWN CALLER", "НЕИЗВЕСТНЫЙ НОМЕР") \
	X(AnswerPhone, "ANSWER ON YOUR PHONE", "ОТВЕТЬТЕ НА ТЕЛЕФОНЕ") \
	X(NoRoute, "NO ACTIVE ROUTE", "НЕТ МАРШРУТА") \
	X(RouteHint, "START A ROUTE ON PHONE", "ЗАПУСТИТЕ МАРШРУТ НА ТЕЛ.") \
	X(WeatherMissing, "WEATHER NOT SYNCED", "ПОГОДА НЕ СИНХР.") \
	X(WeatherHint, "ENABLE WEATHER IN CHRONOS", "ВКЛ. ПОГОДУ В CHRONOS") \
	X(ForecastPending, "FORECAST PENDING", "ОЖИДАНИЕ ПРОГНОЗА") \
	X(Stale, "STALE / OPEN CHRONOS", "УСТАРЕЛО / ОТКР. CHRONOS") \
	X(Updated, "UPDATED ", "ОБНОВЛЕНО ") \
	X(SyncWeather, "SYNC / REFRESH", "ОБНОВИТЬ") \
	X(LocalTime, "LOCAL TIME", "МЕСТНОЕ ВРЕМЯ") \
	X(PhoneSync, "PHONE SYNC", "СИНХР. ТЕЛ.") \
	X(Waiting, "WAITING", "ОЖИДАНИЕ") \
	X(OpenChronos, "OPEN CHRONOS", "ОТКР. CHRONOS") \
	X(OpenSync, "OPEN CHRONOS TO SYNC", "ОТКР. CHRONOS ДЛЯ СИНХР.") \
	X(TimeUnavailable, "TIME UNAVAILABLE", "ВРЕМЯ НЕДОСТУПНО") \
	X(Connected, "PHONE CONNECTED", "ТЕЛЕФОН ПОДКЛЮЧЁН") \
	X(Offline, "PHONE OFFLINE", "ТЕЛЕФОН ОТКЛЮЧЁН") \
	X(BackClock, "BACK TO CLOCK", "НАЗАД К ЧАСАМ") \
	X(BackDesk, "BACK TO DESK", "НАЗАД НА СТОЛ") \
	X(TimerMenu, "TIMER / POMODORO", "ТАЙМЕР / ПОМОДОРО") \
	X(DoneQuiet, "DONE", "ГОТОВО") \
	X(Rest, "REST", "ОТДЫХ") \
	X(Focus, "FOCUS", "ФОКУС") \
	X(Pause, "PAUSE", "ПАУЗА") \
	X(Start, "START", "СТАРТ") \
	X(Reset, "RESET", "СБРОС") \
	X(Tally, "TALLY", "СЧЁТЧИК") \
	X(Score, "SCOREBOARD", "ТАБЛО") \
	X(TallyHint, "TAP TO COUNT", "НАЖМИ ДЛЯ ПОДСЧЁТА") \
	X(Timer5, "5 MIN", "5 МИН") \
	X(Timer15, "15 MIN", "15 МИН") \
	X(Pomodoro, "POMODORO 25/5", "ПОМОДОРО 25/5") \
	X(TimerTea, "TEA 3 MIN", "ЧАЙ 3 МИН") \
	X(TimerPasta, "PASTA 10 MIN", "ПАСТА 10 МИН") \
	X(TimerBreak, "BREAK EVERY 30", "ПЕРЕРЫВ КАЖДЫЕ 30") \
	X(TimerCustom, "CUSTOM", "СВОЙ") \
	X(BreakTitle, "TIME FOR A BREAK", "ВРЕМЯ ПЕРЕРЫВА") \
	X(BreakHint, "Stand up, stretch, drink some water.", "Встань, разомнись, попей воды.") \
	X(Stopwatch, "STOPWATCH", "СЕКУНДОМЕР") \
	X(Elapsed, "ELAPSED", "ПРОШЛО") \
	X(BleConnected, "BLE: CONNECTED", "BLE: ПОДКЛЮЧЁН") \
	X(BleOffline, "BLE: OFFLINE", "BLE: ОТКЛЮЧЁН") \
	X(LightPrefix, "LIGHT: ", "ЯРКОСТЬ: ") \
	X(ImuReady, "IMU: READY", "IMU: ГОТОВ") \
	X(ImuMissing, "IMU: UNAVAILABLE", "IMU: НЕДОСТУПЕН") \
	X(ClockSynced, "CLOCK: SYNCED", "ЧАСЫ: СИНХР.") \
	X(ClockWaiting, "CLOCK: WAITING", "ЧАСЫ: ОЖИДАНИЕ") \
	X(PrefsUnsaved, "PREFERENCES: UNSAVED", "НАСТРОЙКИ: НЕ СОХР.") \
	X(PrefsSaved, "PREFERENCES: SAVED", "НАСТРОЙКИ: СОХРАНЕНЫ") \
	X(BatteryPrefix, "BATTERY: ", "БАТАРЕЯ: ") \
	X(BatteryMissing, "NOT MEASURED", "НЕ ИЗМЕРЕНА") \
	X(ViewLarge, "VIEW: LARGE / TAP DETAILS", "КРУПНО / НАЖМИ: ДЕТАЛИ") \
	X(ViewDetails, "VIEW: DETAILS / TAP LARGE", "ДЕТАЛИ / НАЖМИ: КРУПНО") \
	X(LookTab, "LOOK", "ВИД") \
	X(LightTab, "LIGHT", "СВЕТ") \
	X(DriveTab, "DRIVE", "АВТО") \
	X(MoveTab, "MOVE", "ДВИЖ.") \
	X(AudioTab, "AUDIO", "ЗВУК") \
	X(EyesLabel, "EYES", "ГЛАЗА") \
	X(ColorLabel, "COLOR", "ЦВЕТ") \
	X(MoodLabel, "MOOD", "ЭМОЦИЯ") \
	X(RouteDefault, "ROUTE DEFAULT", "ВИД МАРШРУТА") \
	X(Large, "LARGE", "КРУПНО") \
	X(Details, "DETAILS", "ДЕТАЛИ") \
	X(DayLevel, "DAY LEVEL", "ЯРКОСТЬ ДНЁМ") \
	X(NightAuto, "AUTO NIGHT", "АВТО НОЧЬ") \
	X(NightStart, "NIGHT STARTS", "НАЧАЛО НОЧИ") \
	X(NightEnd, "NIGHT ENDS", "КОНЕЦ НОЧИ") \
	X(NightManual, "MANUAL NIGHT", "НОЧНОЙ РЕЖИМ") \
	X(Night, "NIGHT", "НОЧЬ") \
	X(NightLevel, "NIGHT LEVEL", "ЯРКОСТЬ НОЧЬЮ") \
	X(IdleDim, "IDLE DIM", "ЗАТУХАНИЕ") \
	X(ScreenFlip, "SCREEN FLIP", "ПЕРЕВОРОТ ЭКРАНА") \
	X(Dashboard, "DASHBOARD", "ПАНЕЛЬ АВТО") \
	X(Shake, "SHAKE DIZZY", "ТРЯСКА") \
	X(RandomMood, "RANDOM MOOD", "СЛУЧ. ЭМОЦИИ") \
	X(ImuMood, "IMU MOOD", "ЭМОЦИИ IMU") \
	X(Animation, "ANIMATION", "АНИМАЦИЯ") \
	X(Language, "LANGUAGE", "ЯЗЫК") \
	X(MotionHint, "DASHBOARD/NIGHT: CALMER", "АВТО/НОЧЬ: СПОКОЙНЕЕ") \
	X(SoundSd, "SD SOUNDS", "ЗВУКИ С SD") \
	X(Sound, "SOUND", "ЗВУК") \
	X(Level, "LEVEL", "ГРОМКОСТЬ") \
	X(NightMute, "NIGHT MUTE", "ТИШИНА НОЧЬЮ") \
	X(SoundOptions, "SOUND OPTIONS", "ОПЦИИ ЗВУКА") \
	X(TestSound, "TEST SOUND", "ТЕСТ ЗВУКА") \
	X(Test, "TEST", "ТЕСТ") \
	X(Open, "OPEN", "ОТКРЫТЬ") \
	X(Faces, "FACES", "ЛИЦА") \
	X(FaceLibrary, "FACE LIBRARY", "БИБЛИОТЕКА ЛИЦ") \
	X(Favorites, "FAVORITES", "ИЗБРАННОЕ") \
	X(EditFavorites, "EDIT FAVORITES", "РЕД. ИЗБРАННОЕ") \
	X(NoFavorites, "NO FAVORITES ENABLED", "НЕТ ИЗБРАННЫХ") \
	X(KeepOneFace, "KEEP ONE FACE", "ОСТАВЬТЕ ХОТЯ БЫ ОДНО") \
	X(Enabled, "ENABLED", "ВКЛЮЧЕНЫ") \
	X(FacesWifi, "WI-FI SETTINGS", "НАСТРОЙКИ WI-FI") \
	X(FacesReady, "SETTINGS IN BROWSER", "НАСТРОЙКИ В БРАУЗЕРЕ") \
	X(WebSettings, "WI-FI SETTINGS", "НАСТРОЙКИ WI-FI") \
	X(WebScan, "SCAN TO OPEN SETTINGS", "СКАНИРУЙТЕ ДЛЯ НАСТРОЕК") \
	X(WebSameWifi, "USE THE SAME WI-FI", "ИСПОЛЬЗУЙТЕ ТОТ ЖЕ WI-FI") \
	X(WebAuthorize, "SCAN QR TO AUTHORIZE", "СКАНИРУЙТЕ QR ДЛЯ ВХОДА") \
	X(WebQr, "WEB QR", "ВЕБ QR") \
	X(WeatherStaleWifi, "STALE / CHECK WI-FI", "УСТАРЕЛО / WI-FI") \
	X(TimerLabel, "TIMER", "ТАЙМЕР") \
	X(CallsAlerts, "ALERTS / CALLS", "УВЕД. / ЗВОНКИ") \
	X(Ambient, "AMBIENT", "ФОНОВЫЕ") \
	X(Charging, "CHARGING", "ЗАРЯДКА") \
	X(On, "ON", "ВКЛ") \
	X(Off, "OFF", "ВЫКЛ") \
	X(Save, "SAVE", "СОХРАНИТЬ") \
	X(Saved, "SAVED", "СОХРАНЕНО") \
	X(ChangesSaved, "Changes saved", "Изменения сохранены") \
	X(Font, "Font", "Шрифт") \
	X(Failed, "FAILED", "ОШИБКА") \
	X(EyesButton, "EYES", "ГЛАЗА") \
	X(Back, "BACK", "НАЗАД") \
	X(Normal, "NORMAL", "ОБЫЧНЫЙ") \
	X(Flipped, "FLIPPED", "ПЕРЕВЁРНУТ") \
	X(Mochi, "MOCHI", "MOCHI") \
	X(Bloub, "BLOUB", "BLOUB") \
	X(Trapez, "TRAPEZ", "ТРАПЕЦИЯ") \
	X(Anime, "ANIME", "АНИМЕ") \
	X(Kitsune, "KITSUNE", "КИЦУНЭ") \
	X(Drl, "HEADLIGHT DRL", "ФАРЫ ДХО") \
	X(Pixel, "PIXEL", "ПИКСЕЛЬ") \
	X(Round, "ROUND", "КРУГЛЫЕ") \
	X(Visor, "VISOR", "ВИЗОР") \
	X(White, "WHITE", "БЕЛЫЙ") \
	X(Mint, "MINT", "МЯТНЫЙ") \
	X(Cyan, "CYAN", "ГОЛУБОЙ") \
	X(Amber, "AMBER", "ЯНТАРНЫЙ") \
	X(Pink, "PINK", "РОЗОВЫЙ") \
	X(Blue, "BLUE", "СИНИЙ") \
	X(ExprNeutral, "NEUTRAL", "НЕЙТРАЛЬНО") \
	X(ExprHappy, "HAPPY", "СЧАСТЛИВ") \
	X(ExprSad, "SAD", "ГРУСТЬ") \
	X(ExprAngry, "ANGRY", "ЗЛОСТЬ") \
	X(ExprSurprised, "SURPRISED", "УДИВЛЁН") \
	X(ExprSleepy, "SLEEPY", "СОННЫЙ") \
	X(ExprLove, "LOVE", "ЛЮБОВЬ") \
	X(ExprDizzy, "DIZZY", "ГОЛОВОКРУЖ.") \
	X(ExprGlee, "GLEE", "РАДОСТЬ") \
	X(ExprWorried, "WORRIED", "ТРЕВОГА") \
	X(ExprFocused, "FOCUSED", "ФОКУС") \
	X(ExprAnnoyed, "ANNOYED", "РАЗДРАЖЁН") \
	X(ExprSkeptic, "SKEPTIC", "СКЕПСИС") \
	X(ExprFrustrated, "FRUSTRATED", "ДОСАДА") \
	X(ExprUnimpressed, "UNIMPRESSED", "СКУКА") \
	X(ExprSuspicious, "SUSPICIOUS", "ПОДОЗРЕНИЕ") \
	X(ExprSquint, "SQUINT", "ПРИЩУР") \
	X(ExprFurious, "FURIOUS", "ЯРОСТЬ") \
	X(ExprScared, "SCARED", "ИСПУГ") \
	X(ExprAwe, "AWE", "ВОСТОРГ") \
	X(ExprSleepyEyes, "SLEEPY EYES", "СОННЫЕ ГЛАЗА") \
	X(ExprSadDown, "SAD DOWN", "ГРУСТЬ ВНИЗ") \
	X(ExprSadUp, "SAD UP", "ГРУСТЬ ВВЕРХ") \
	X(ExprExcited, "EXCITED", "ВЗВОЛНОВАН") \
	X(ExprTerrified, "TERRIFIED", "УЖАС") \
	X(ExprDisgusted, "DISGUSTED", "ОТВРАЩЕНИЕ") \
	X(ExprShy, "SHY", "СМУЩЕНИЕ") \
	X(ExprProud, "PROUD", "ГОРДОСТЬ") \
	X(ExprTired, "TIRED", "УСТАЛОСТЬ") \
	X(ExprGrin, "GRIN", "УХМЫЛКА") \
	X(ExprPanicked, "PANICKED", "ПАНИКА") \
	X(ExprGlum, "GLUM", "ХМУРЫЙ") \
	X(ExprSmug, "SMUG", "САМОДОВОЛЕН") \
	X(ExprDeadpan, "DEADPAN", "КАМЕННОЕ ЛИЦО") \
	X(ExprZombie, "ZOMBIE", "ЗОМБИ") \
	X(ExprConfused, "CONFUSED", "СБИТ С ТОЛКУ") \
	X(ExprCurious, "CURIOUS", "ЛЮБОПЫТСТВО") \
	X(ExprWink, "WINK", "ПОДМИГИВАНИЕ") \
	X(ExprWondering, "WONDERING", "ЗАДУМЧИВЫЙ") \
	X(ExprStar, "STAR", "ЗВЕЗДА") \
	X(ExprCrying, "CRYING", "ПЛАЧ") \
	X(ExprSwirly, "SWIRLY", "СПИРАЛИ") \
	X(ExprCat, "CAT", "КОТИК") \
	X(ExprHalo, "HALO", "НИМБ") \
	X(ExprDevil, "DEVIL", "ЧЁРТИК") \
	X(ExprFire, "FIRE", "ОГОНЬ") \
	X(ExprMoon, "MOON", "ЛУНА") \
	X(ExprSparkle, "SPARKLE", "ИСКРЫ") \
	X(ExprBolt, "BOLT", "МОЛНИЯ") \
	X(ExprDiamond, "DIAMOND", "АЛМАЗ") \
	X(ExprRing, "RING", "КОЛЬЦО") \
	X(ExprTarget, "TARGET", "МИШЕНЬ") \
	X(ExprMoney, "MONEY", "ДЕНЬГИ") \
	X(ExprMildHappy, "MILD HAPPY", "ДОВОЛЕН") \
	X(ExprSmirk, "SMIRK", "УСМЕШКА") \
	X(ExprPout, "POUT", "НАДУЛСЯ") \
	X(ExprKiss, "KISS", "ПОЦЕЛУЙ") \
	X(ExprNervous, "NERVOUS", "НЕРВНИЧАЕТ") \
	X(ExprShocked, "SHOCKED", "ШОК") \
	X(ExprMelting, "MELTING", "ТАЕТ") \
	X(ExprLazy, "LAZY", "ЛЕНЬ") \
	X(ExprDoze, "DOZE", "ДРЁМА") \
	X(ExprGroggy, "GROGGY", "ВЯЛЫЙ") \
	X(ExprDaydream, "DAYDREAM", "МЕЧТАЕТ") \
	X(ExprGrumpy, "GRUMPY", "ВОРЧУН") \
	X(ExprSassy, "SASSY", "ДЕРЗКИЙ") \
	X(ExprCheeky, "CHEEKY", "ХИТРЫЙ") \
	X(ExprFlirt, "FLIRT", "ФЛИРТ") \
	X(ExprZen, "ZEN", "ДЗЕН") \
	X(ExprMerciful, "MERCIFUL", "МИЛОСЕРДИЕ") \
	X(ExprManic, "MANIC", "БЕЗУМИЕ") \
	X(ExprSideEye, "SIDE EYE", "КОСОЙ ВЗГЛЯД") \
	X(ExprBeaming, "BEAMING", "СИЯЕТ") \
	X(ExprMusic, "MUSIC", "МУЗЫКА") \
	X(ExprLowBatt, "LOW BATTERY", "РАЗРЯД") \
	X(ExprPower, "POWER", "ОЖИДАНИЕ") \
	X(ExprLoading, "LOADING", "ЗАГРУЗКА") \
	X(ExprIdea, "IDEA", "ИДЕЯ") \
	X(ExprHyper, "HYPER", "ГИПЕР") \
	X(ExprSquish, "SQUISH", "СПЛЮЩЕН") \
	X(ExprDerp, "DERP", "ДЕРП") \
	X(ExprGlitch, "GLITCH", "ГЛЮК") \
	X(ExprTwitch, "TWITCH", "ТИК") \
	X(ExprSneeze, "SNEEZE", "ЧИХ") \
	X(ExprJudge, "JUDGE", "ОСУЖДЕНИЕ") \
	X(ExprQuestion, "QUESTION", "ВОПРОС") \
	X(ExprCalculating, "CALCULATING", "РАСЧЁТ") \
	X(ExprCyborg, "CYBORG", "КИБОРГ") \
	X(ExprArcHappy, "HAPPY ARCS", "ВЕСЁЛЫЕ ДУГИ") \
	X(ExprArcSad, "SAD ARCS", "ГРУСТНЫЕ ДУГИ") \
	X(ExprSqueezed, "SQUEEZED", "СЖАТЫЕ") \
	X(ExprTilted, "TILTED", "НАКЛОН") \
	X(ExprPong, "PONG DEMO", "ПОНГ ДЕМО") \
	X(ExprClockEyes, "CLOCK EYES", "ГЛАЗА-ЧАСЫ") \
	X(ExprGauge, "GAUGE DEMO", "ПРИБОР ДЕМО") \
	X(ExprGlow, "COLOR GLOW", "СВЕЧЕНИЕ") \
	X(ExprHeadlights, "HEADLIGHTS", "ФАРЫ") \
	X(ExprDancing, "DANCING", "ЭКВАЛАЙЗЕР") \
	X(ExprPolice, "RED / BLUE", "МИГАЛКА") \
	X(ExprRain, "RAIN", "ДОЖДЬ") \
	X(ExprGrowing, "GROWING", "РОСТ") \
	X(ExprShrink, "SHRINK", "СЖАТИЕ") \
	X(ExprSwinging, "SWINGING", "КАЧАНИЕ") \
	X(ExprBlinding, "AMBER RAYS", "ЛУЧИ") \
	X(ExprBuzzing, "BUZZING", "ЖУЖЖАНИЕ") \
	X(ExprSick, "SICK", "БОЛЕЕТ") \
	X(ExprSplash, "SPLASH", "ВОЛНА") \
	X(ExprSpraying, "SPRAYING", "БРЫЗГИ") \
	X(ExprSushi, "SUSHI", "СУШИ") \
	X(ExprEnergetic, "TURBINES", "ТУРБИНЫ") \
	X(ExprSmoke, "SMOKE", "ОБЛАКА") \
	X(ExprMenacing, "ORBITAL RINGS", "ОРБИТЫ") \
	X(ExprHello, "HELLO", "ПРИВЕТ") \
	X(ExprDistracted, "DISTRACTED", "ОТВЛЁКСЯ") \
	X(ExprLookLeft, "LOOK LEFT", "ВЗГЛЯД ВЛЕВО") \
	X(ExprLookRight, "LOOK RIGHT", "ВЗГЛЯД ВПРАВО") \
	X(ExprLookDown, "LOOK DOWN", "ВЗГЛЯД ВНИЗ") \
	X(ExprStargazing, "STARGAZING", "ЗВЁЗДНОЕ НЕБО") \
	X(ExprMistake, "MISTAKE", "ОШИБКА") \
	X(ExprEncouragement, "ENCOURAGE", "ПОДДЕРЖКА") \
	X(ExprAdore, "ADORE", "ОБОЖАНИЕ") \
	X(ExprLaughing, "LAUGHING", "СМЕХ") \
	X(ExprEnraged, "ENRAGED", "В БЕШЕНСТВЕ") \
	X(ExprTraffic, "TRAFFIC", "СВЕТОФОР") \
	X(ExprNeon, "NEON", "НЕОН") \
	X(ExprWheels, "WHEELS", "КОЛЁСА") \
	X(ExprSakura, "SAKURA", "САКУРА") \
	X(ExprSamurai, "SAMURAI", "САМУРАЙ") \
	X(ExprMecha, "MECHA", "МЕХА") \
	X(ExprBamboo, "BAMBOO", "БАМБУК") \
	X(ExprTitan, "TITAN", "ТИТАН") \
	X(ExprUpsideDown, "UPSIDE DOWN", "ВВЕРХ ДНОМ") \
	X(ExprUwu, "UWU", "UWU") \
	X(ExprYokai, "YOKAI", "ЁКАЙ") \
	X(ExprTicTacToe, "TIC TAC TOE", "КРЕСТИКИ") \
	X(ExprMechaMask, "MECHA MASK", "МЕХА МАСКА") \
	X(ExprMechaBreak, "MECHA BREAK", "МЕХА СБОЙ") \
	X(ExprHollowAnger, "HOLLOW ANGER", "ПУСТАЯ ЗЛОСТЬ") \
	X(ExprSnickering, "SNICKERING", "ХИХИКАНЬЕ") \
	X(ExprHiccup, "HICCUP", "ИКОТА") \
	X(ExprRetroTv, "RETRO TV", "РЕТРО ТВ") \
	X(ExprMechaPilot, "MECHA PILOT", "МЕХА ПИЛОТ") \
	X(ExprComet, "COMET", "КОМЕТА") \
	X(ExprYakura, "YAKURA", "ЯКУРА") \
	X(ExprChineseDragon, "RED DRAGON", "ДРАКОН") \
	X(ExprAngel, "ANGEL", "АНГЕЛ") \
	X(ExprHacker, "HACKER", "ХАКЕР") \
	X(ExprBerserk, "BERSERK", "БЕРСЕРК") \
	X(ExprPortal, "PORTAL", "ПОРТАЛ") \
	X(ExprOrigami, "ORIGAMI", "ОРИГАМИ") \
	X(ExprGhost, "GHOST", "ПРИЗРАК") \
	X(ExprEclipse, "ECLIPSE", "ЗАТМЕНИЕ") \
	X(ExprDetective, "DETECTIVE", "ДЕТЕКТИВ") \
	X(ExprPixelCrash, "PIXEL CRASH", "ПИКСЕЛЬ КРАШ") \
	X(ExprPowerUp, "POWER UP", "УСИЛЕНИЕ") \
	X(ExprNinja, "NINJA", "НИНДЗЯ") \
	X(ExprAlchemist, "ALCHEMIST", "АЛХИМИК") \
	X(ExprMagicalGirl, "MAGICAL GIRL", "ВОЛШЕБНИЦА") \
	X(ExprMechaLock, "MECHA LOCK", "МЕХА ЗАХВАТ") \
	X(ExprSpiritSeal, "SPIRIT SEAL", "ПЕЧАТЬ ДУХА") \
	X(ExprSweatDrop, "SWEAT DROP", "КАПЛЯ ПОТА") \
	X(ExprAnimeVein, "ANIME VEIN", "ЖИЛКА ЗЛОСТИ") \
	X(ExprChibiPanic, "CHIBI PANIC", "ЧИБИ ПАНИКА") \
	X(ExprTsundere, "TSUNDERE", "ЦУНДЭРЭ") \
	X(ExprMangaShock, "MANGA SHOCK", "МАНГА ШОК") \
	X(ExprChibiJoy, "CHIBI JOY", "ЧИБИ РАДОСТЬ") \
	X(ExprRubberBand, "RUBBER BAND", "РЕЗИНКА") \
	X(ExprPeekaboo, "PEEKABOO", "КУ-КУ") \
	X(ExprPopcorn, "POPCORN", "ПОПКОРН") \
	X(ExprSpringEyes, "SPRING EYES", "ПРУЖИНКИ") \
	X(ExprComicGlasses, "COMIC GLASSES", "СМЕШНЫЕ ОЧКИ") \
	X(ExprBalloonEyes, "BALLOON EYES", "ШАРИКИ") \
	X(ExprWipers, "WIPERS", "ДВОРНИКИ") \
	X(ExprTurnSignal, "TURN SIGNAL", "ПОВОРОТНИК") \
	X(ExprFuelLow, "FUEL LOW", "МАЛО ТОПЛИВА") \
	X(ExprDrift, "DRIFT", "ДРИФТ") \
	X(ExprCarWash, "CAR WASH", "МОЙКА") \
	X(ExprParkingSensor, "PARKING", "ПАРКТРОНИК") \
	X(ExprTunnel, "TUNNEL", "ТУННЕЛЬ") \
	X(ExprGearShift, "GEAR SHIFT", "ПЕРЕКЛЮЧЕНИЕ") \
	X(ExprCheckEngine, "CHECK ENGINE", "ЧЕК ДВИГ.") \
	X(ExprYandere, "YANDERE", "ЯНДЭРЭ") \
	X(ExprNapBubble, "NAP BUBBLE", "СОННЫЙ ПУЗЫРЬ") \
	X(ExprGloom, "GLOOM", "ТУЧКА") \
	X(ExprDotEyes, "DOT EYES", "ТОЧКИ") \
	X(ExprSteamBlush, "STEAM BLUSH", "ПАР ОТ СМУЩ.") \
	X(ExprSnowfall, "SNOWFALL", "СНЕГОПАД") \
	X(ExprHeatwave, "HEATWAVE", "ЖАРА") \
	X(ExprRainbow, "RAINBOW", "РАДУГА") \
	X(ExprThunderstorm, "THUNDERSTORM", "ГРОЗА") \
	X(ExprFoggy, "FOGGY", "ТУМАН") \
	X(ExprWindy, "WINDY", "ВЕТЕР") \
	X(ExprHail, "HAIL", "ГРАД") \
	X(ExprSunrise, "SUNRISE", "РАССВЕТ") \
	X(ExprTornado, "TORNADO", "ТОРНАДО") \
	X(ExprFrosty, "FROSTY", "МОРОЗ") \
	X(ExprRamen, "RAMEN", "РАМЕН") \
	X(ExprIceCream, "ICE CREAM", "МОРОЖЕНОЕ") \
	X(ExprCoffee, "COFFEE", "КОФЕ") \
	X(ExprPizza, "PIZZA", "ПИЦЦА") \
	X(ExprBubbleTea, "BUBBLE TEA", "БАБЛ-ТИ") \
	X(ExprDonut, "DONUT", "ПОНЧИК") \
	X(ExprOnigiri, "ONIGIRI", "ОНИГИРИ") \
	X(ExprCookie, "COOKIE", "ПЕЧЕНЬКА") \
	X(ExprBunny, "BUNNY", "ЗАЙЧИК") \
	X(ExprFrog, "FROG", "ЛЯГУШКА") \
	X(ExprOwl, "OWL", "СОВА") \
	X(ExprPenguin, "PENGUIN", "ПИНГВИН") \
	X(ExprBee, "BEE", "ПЧЕЛА") \
	X(ExprFishBowl, "FISH BOWL", "АКВАРИУМ") \
	X(ExprPuppy, "PUPPY", "ЩЕНОК") \
	X(ExprButterfly, "BUTTERFLY", "БАБОЧКА") \
	X(ExprShoujoStars, "SHOUJO STARS", "ЗВЁЗДОЧКИ") \
	X(ExprChibiCry, "CHIBI CRY", "ЧИБИ ПЛАЧ") \
	X(ExprDetermined, "DETERMINED", "РЕШИМОСТЬ") \
	X(ExprFaint, "FAINT", "ОБМОРОК") \
	X(ExprKawaiiWink, "KAWAII WINK", "МИЛЫЙ ПОДМИГ") \
	X(ExprSneaky, "SNEAKY", "ХИТРЕЦ") \
	X(ExprHypnotized, "HYPNOTIZED", "ГИПНОЗ") \
	X(ExprBrainFreeze, "BRAIN FREEZE", "ЗАМЁРЗ МОЗГ") \
	X(ExprDj, "DJ", "ДИДЖЕЙ") \
	X(ExprKaraoke, "KARAOKE", "КАРАОКЕ") \
	X(ExprDisco, "DISCO", "ДИСКО") \
	X(ExprDrumRoll, "DRUM ROLL", "БАРАБАН. ДРОБЬ") \
	X(ExprPartyPopper, "PARTY POPPER", "ХЛОПУШКА") \
	X(ExprBirthday, "BIRTHDAY", "ДЕНЬ РОЖДЕНИЯ") \
	X(ExprFireworks, "FIREWORKS", "САЛЮТ") \
	X(ExprMaracas, "MARACAS", "МАРАКАСЫ") \
	X(ExprWifiSearch, "WIFI SEARCH", "ПОИСК WI-FI") \
	X(ExprDownload, "DOWNLOAD", "ЗАГРУЗКА") \
	X(ExprPairing, "PAIRING", "СОПРЯЖЕНИЕ") \
	X(ExprCursor, "CURSOR", "КУРСОР") \
	X(ExprErrorSign, "ERROR SIGN", "ОШИБКА") \
	X(ExprSyncSpin, "SYNC SPIN", "СИНХР.") \
	X(ExprCharging, "CHARGING", "ЗАРЯДКА") \
	X(ExprTyping, "TYPING", "ПЕЧАТАЕТ") \
	X(ExprSoccer, "SOCCER", "ФУТБОЛ") \
	X(ExprBasketball, "BASKETBALL", "БАСКЕТБОЛ") \
	X(ExprBowling, "BOWLING", "БОУЛИНГ") \
	X(ExprDiceRoll, "DICE ROLL", "КУБИКИ") \
	X(ExprFishing, "FISHING", "РЫБАЛКА") \
	X(ExprYoyo, "YOYO", "ЙО-ЙО") \
	X(ExprJuggling, "JUGGLING", "ЖОНГЛЁР") \
	X(ExprTennis, "TENNIS", "ТЕННИС") \
	X(ExprUfo, "UFO", "НЛО") \
	X(ExprRocket, "ROCKET", "РАКЕТА") \
	X(ExprPlanetRing, "PLANET RING", "ПЛАНЕТА") \
	X(ExprBlackHole, "BLACK HOLE", "ЧЁРНАЯ ДЫРА") \
	X(ExprCrystalBall, "CRYSTAL BALL", "МАГ. ШАР") \
	X(ExprWizard, "WIZARD", "МАГ") \
	X(ExprDragonEgg, "DRAGON EGG", "ЯЙЦО ДРАКОНА") \
	X(ExprVampire, "VAMPIRE", "ВАМПИР") \
	X(ExprPumpkin, "PUMPKIN", "ТЫКВА") \
	X(ExprAstronaut, "ASTRONAUT", "КОСМОНАВТ") \
	X(Calm, "CALM", "СПОКОЙНО") \
	X(Dasai, "NORMAL", "ОБЫЧНО") \
	X(Playful, "PLAYFUL", "ИГРИВО") \
	X(Sunday, "SUN", "ВС") \
	X(Monday, "MON", "ПН") \
	X(Tuesday, "TUE", "ВТ") \
	X(Wednesday, "WED", "СР") \
	X(Thursday, "THU", "ЧТ") \
	X(Friday, "FRI", "ПТ") \
	X(Saturday, "SAT", "СБ") \
	X(SoundOff, "SOUND: OFF", "ЗВУК: ВЫКЛ") \
	X(SoundNight, "SOUND: NIGHT MUTE", "ЗВУК: ТИШИНА НОЧЬЮ") \
	X(SoundArmed, "SOUND: ARMED", "ЗВУК: ВКЛЮЧЁН") \
	X(SoundReady, "SOUND: PWM READY", "ЗВУК: ГОТОВ") \
	X(SoundError, "SOUND: PWM FAILED", "ЗВУК: ОШИБКА") \
	X(FaceFlow, "FACE FLOW", "СМЕНА ЛИЦ") \
	X(PhoneMode, "PHONE MODE (RESTART)", "РЕЖИМ ТЕЛ. (ПЕРЕЗАГР.)") \
	X(AndroidMode, "ANDROID / CHRONOS", "ANDROID / CHRONOS") \
	X(IphoneMode, "IPHONE / ANCS", "IPHONE / ANCS") \
	X(Diagnostics, "DIAGNOSTICS", "ДИАГНОСТИКА") \
	X(DiagBoard, "BOARD", "ПЛАТА") \
	X(DiagPhone, "PHONE / BLE", "ТЕЛЕФОН / BLE") \
	X(DiagWifi, "WI-FI STATION", "WI-FI СЕТЬ") \
	X(DiagImu, "MOTION SENSOR", "ДАТЧИК ДВИЖЕНИЯ") \
	X(DiagSd, "SD: LAST AUDIO ATTEMPT", "SD: ПОСЛЕДНИЙ ЗВУК") \
	X(DiagHeap, "FREE INTERNAL RAM", "СВОБОДНАЯ RAM") \
	X(DiagMinimum, "MINIMUM FREE RAM", "МИН. СВОБОД. RAM") \
	X(DiagPsram, "FREE PSRAM", "СВОБОДНАЯ PSRAM") \
	X(DiagUptime, "UPTIME", "ВРЕМЯ РАБОТЫ") \
	X(DiagReset, "LAST RESET REASON", "ПРИЧИНА СБРОСА") \
	X(DiagUnsupported, "NOT SUPPORTED", "НЕ ПОДДЕРЖ.") \
	X(DiagReady, "READY", "ГОТОВО") \
	X(DiagArmed, "ENABLED", "ВКЛЮЧЕНО") \
	X(DiagMissing, "UNAVAILABLE", "НЕДОСТУПНО") \
	X(DiagUnchecked, "NOT CHECKED", "НЕ ПРОВЕРЕНО")
enum class Text : uint16_t {
#define UI_ENUM(key, en, it) key,
	UI_TRANSLATIONS(UI_ENUM)
#undef UI_ENUM
	Count
};
/** @brief Get a label using active settings. @param key Key. @return Static text. */
const char *tr(Text key);
/** @brief Localized settings section title. @param index Section index. @return Title or "?". */
const char *tr_settings_tab(uint8_t index);
/** @brief Inspect a translation safely. @param key Key. @param language 0 English/1 Russian. @return Text. */
const char *tr_language(Text key, uint8_t language);
/** @brief Localize preset groups without changing USB names. @param group 0 style/1 color/2 mood/3 animation. @param index Choice. @return Label. */
const char *tr_choice(uint8_t group, uint8_t index);
/** @brief Localize an eye expression by its stable Expression value. @param index Expression value. @return Label, or "?" when out of range. */
const char *tr_expression(uint8_t index);
