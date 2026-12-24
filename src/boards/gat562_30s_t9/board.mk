MCU_SUB_VARIANT = nrf52840
SD_VERSION = 6.1.1
# Limit application writes to [0x26000,0xA2000), preserving XL and legacy storage.
override DFU_APP_DATA_RESERVED = 335872
CFLAGS += -DDEVICE_NAME='"T9_DFU"'
