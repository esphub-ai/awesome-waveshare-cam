# awesome-waveshare-cam

EspHub projects and firmware examples for the **Waveshare ESP32-S3 Camera** series (`waveshare/esp32-s3-cam-gc0308`, `waveshare/esp32-s3-cam-gc2145`, `waveshare/esp32-s3-cam-ov3660`, `waveshare/esp32-s3-cam-ov5640`).

## Supported Boards

| Board ID | Model | SoC | Flash | PSRAM |
|---|---|---|---|---|
| `waveshare/esp32-s3-cam-gc0308` | Waveshare ESP32-S3-CAM-GC0308 | `esp32s3` | 16 MB (Quad) | Octal |
| `waveshare/esp32-s3-cam-gc2145` | Waveshare ESP32-S3-CAM-GC2145 | `esp32s3` | 16 MB (Quad) | Octal |
| `waveshare/esp32-s3-cam-ov3660` | Waveshare ESP32-S3-CAM-OV3660 | `esp32s3` | 16 MB (Quad) | Octal |
| `waveshare/esp32-s3-cam-ov5640` | Waveshare ESP32-S3-CAM-OV5640 | `esp32s3` | 16 MB (Quad) | Octal |

## Projects

| Slug | Name | Boards | EspHub Project ID |
|---|---|---|---|
| `cam-gc0308-chip-info` | ESP32-S3-CAM-GC0308 Chip Info | `waveshare/esp32-s3-cam-gc0308` | `8e241e44-76d7-4b58-9f99-391b2f491192` |
| `cam-gc2145-chip-info` | ESP32-S3-CAM-GC2145 Chip Info | `waveshare/esp32-s3-cam-gc2145` | `1d51de9c-f8f0-4423-ab2a-73c2479e428c` |
| `cam-ov3660-chip-info` | ESP32-S3-CAM-OV3660 Chip Info | `waveshare/esp32-s3-cam-ov3660` | `d34ad463-fdfe-456d-ac3a-bafddb51e146` |
| `cam-ov5640-chip-info` | ESP32-S3-CAM-OV5640 Chip Info | `waveshare/esp32-s3-cam-ov5640` | `90a21760-51bd-41c9-af09-563ee3fed012` |
| `simple-video-server` | Waveshare ESP32-S3 Camera Video Server | `waveshare/esp32-s3-cam-gc0308`, `waveshare/esp32-s3-cam-gc2145`, `waveshare/esp32-s3-cam-ov3660`, `waveshare/esp32-s3-cam-ov5640` | `c0afee58-8027-44c9-b325-83411799c8c6` |

## Local Validation & Build

```bash
npm run validate
npm test
python3 scripts/build.py --all --out dist
```

## Return to EspHub Bootloader

For an in-app **Return to EspHub Bootloader** action, include `eh_agent.h` and call `eh_enter_bootloader()` after `eh_agent_start()` succeeds. The device restarts on success. If the call returns an error, report it in the application.
