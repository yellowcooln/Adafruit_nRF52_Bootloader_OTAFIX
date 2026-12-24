# GAT562-30S T9 · OTAFIX 2.3

[Download the bootloader UF2](./update-gat562_30s_t9_bootloader-0.9.2-OTAFIX2.3-BP1.4_nosd.uf2?raw=true) · [MeshCore companion ZIPs](https://github.com/yellowcooln/MeshCore-washtastic-e22p/tree/gat562-t9-ps19/firmware/gat562-t9)

**Bootloader update, not a companion update.** Tested on one GAT562 T9 originally reporting `GAT562-Board`, bootloader 0.4.5 and S140 6.1.1. The UF2 does not include a replacement SoftDevice. Other boards share these USB IDs. Do not identify hardware by VID/PID alone.

Back up identity, settings, channels and contacts first. Bootloader staging can overwrite application data. Use stable power and have SWD recovery available. Check `INFO_UF2.TXT` on `GAT562-BOOT` before copying the UF2 to that drive. Do not upload this file in Nordic DFU. If the drive disconnects during copying, check enumeration before retrying. Look for `GAT562 T9` in USB bootloader mode; the application may report a different name.

On the test unit USB serial DFU installed PS19XL, followed by a successful phone BLE update to PS19XL2. BLE DFU name: `T9_DFU`. Recovery after an interrupted BLE upload has not been tested.

## Board target

[Board files](../../src/boards/gat562_30s_t9) on [oltaco OTAFIX 2.3 BP1.4](https://github.com/oltaco/Adafruit_nRF52_Bootloader_OTAFIX/tree/a62825be4733f500271c89b5ec489fd609748e97). No core loader changes. LEDs P1.03/P1.04, joystick center/up P0.26/P0.28. Application ceiling 507904 bytes, ending before 0xA2000. Use only applications that fit.

With Arm GNU Toolchain 14.2.Rel1, make, Python 3 and intelhex installed, run from the repo root:

```sh
git submodule update --init --recursive
make BOARD=gat562_30s_t9 GIT_VERSION=0.9.2-OTAFIX2.3-BP1.4 _build/build-gat562_30s_t9/update-gat562_30s_t9_bootloader-0.9.2-OTAFIX2.3-BP1.4_nosd.uf2
```

Verify the downloaded UF2 from this directory with `sha256sum -c SHA256SUMS`.
