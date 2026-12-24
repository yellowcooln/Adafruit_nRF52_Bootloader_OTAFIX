#pragma once
// GAT562 30S T9 V1.3; no UICR voltage change, no radio or GPS enable.
#define LEDS_NUMBER 2
#define LED_PRIMARY_PIN 35
#define LED_SECONDARY_PIN 36
#define LED_STATE_ON 1
#define BUTTONS_NUMBER 2
#define BUTTON_1 26 // joystick center: request OTA on reset
#define BUTTON_2 28 // joystick up (avoid NFC and keyboard pins)
#define BUTTON_PULL NRF_GPIO_PIN_PULLUP
#define BLEDIS_MANUFACTURER "GAT-IOT"
#define BLEDIS_MODEL "GAT562 T9"
#define USB_DESC_VID 0x239A
#define USB_DESC_UF2_PID 0x0029
#define USB_DESC_CDC_ONLY_PID 0x002A
#define UF2_PRODUCT_NAME "GAT562 T9"
#define UF2_VOLUME_LABEL "GAT562-BOOT"
#define UF2_BOARD_ID "GAT562-30S-T9"
#define UF2_INDEX_URL "https://github.com/gat-iot/GAT562-T9"
