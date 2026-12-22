
#ifdef RGB_MATRIX_ENABLE
/* RGB Matrix driver configuration */
#    define DRIVER_COUNT 2
#    define DRIVER_CS_PINS \
        { C13, A15 }
#    define RGB_MATRIX_LED_COUNT 87
#    define SNLED23751_SPI_DIVISOR 16
#    define LED_DRIVER_SHUTDOWN_PIN B7

/* Set LED driver current */
#    define SNLED27351_CURRENT_TUNE \
        { 0x30, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30 }

/* Set to infinit, which is use in USB mode by default */
// ...But it's already been defined.
//#    define RGB_MATRIX_TIMEOUT RGB_MATRIX_TIMEOUT_INFINITE

/* Allow shutdown of led driver to save power */
// ...But it's already been defined.
//#    define RGB_MATRIX_DRIVER_SHUTDOWN_ENABLE
/* Turn off backlight on low brightness to save power */
#    define RGB_MATRIX_BRIGHTNESS_TURN_OFF_VAL 48

/* Indications */
#    define WINLOCK_LED_LIST \
        { 77 }
#    define WIN_LOCK_HOLD_TIME 3000

#    define RGB_MATRIX_KEYPRESSES
#    define RGB_MATRIX_FRAMEBUFFER_EFFECTS
#endif
