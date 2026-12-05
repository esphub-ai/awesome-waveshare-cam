# awesome-waveshare-cam

EspHub projects and firmware examples for the **Waveshare ESP32-S3 Camera** series (`waveshare/esp32-s3-cam-gc0308`, `waveshare/esp32-s3-cam-gc2145`, `waveshare/esp32-s3-cam-ov3660`, `waveshare/esp32-s3-cam-ov5640`).

## On EspHub

[EspHub](https://esphub.ai) gives coding agents such as Claude Code, Codex, and Cursor MCP tools to build, wirelessly OTA-flash, roll back, and remotely access ESP32 boards. The projects in this repository are published to the EspHub catalog and can be installed over the air.

- **Board pages:** [Waveshare ESP32-S3-CAM-GC0308](https://esphub.ai/boards/waveshare/esp32-s3-cam-gc0308) · [Waveshare ESP32-S3-CAM-GC2145](https://esphub.ai/boards/waveshare/esp32-s3-cam-gc2145) · [Waveshare ESP32-S3-CAM-OV3660](https://esphub.ai/boards/waveshare/esp32-s3-cam-ov3660) · [Waveshare ESP32-S3-CAM-OV5640](https://esphub.ai/boards/waveshare/esp32-s3-cam-ov5640)
- **Project pages:** [Waveshare ESP32-S3 Camera Video Server](https://esphub.ai/projects/waveshare-esp32-s3-camera-video-server)
- **Compare:** [ESP32 boards for voice & AI assistants](https://esphub.ai/boards/best/esp32-voice-ai) · [ESP32 camera boards](https://esphub.ai/boards/best/esp32-camera)
- **Browse:** [All Waveshare boards](https://esphub.ai/boards/waveshare) · [All ESP32 boards](https://esphub.ai/boards) · [All projects](https://esphub.ai/projects)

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
| `simple-video-server` | Waveshare ESP32-S3 Camera Video Server | `waveshare/esp32-s3-cam-gc0308`, `waveshare/esp32-s3-cam-gc2145`, `waveshare/esp32-s3-cam-ov3660`, `waveshare/esp32-s3-cam-ov5640` | `c0afee58-8027-44c9-b325-83411799c8c6` |

## Local Validation & Build

```bash
npm run validate
npm test
python3 scripts/build.py --all --out dist
```

## Return to EspHub Bootloader

For an in-app **Return to EspHub Bootloader** action, include `eh_agent.h` and call `eh_enter_bootloader()` after `eh_agent_start()` succeeds. The device restarts on success. If the call returns an error, report it in the application.
