# TensorCraft · TC-Nexus 21 VIEW

[简体中文](README_CN.md) · [Frame formats / 帧格式](docs/frames.md) · [Examples](examples/)

Build a thermal preview or inspect synchronized RAW14 and Gray8 frames from the USB edition of this 640 × 512 long-wave infrared camera. VIEW shows relative thermal contrast. Pixel values are uncalibrated and cannot be read as temperatures.

## Try a frame in 30 seconds

Run this command from the repository root with Python 3.10 or later.

```sh
python3 examples/synthetic.py
```

On Windows use `py -3 examples/synthetic.py`. Open the generated `preview.pgm` in a PGM viewer. A bright rectangle should appear in the center. The example uses synthetic data and the Python standard library. It requires no camera, downloads or SDK.

## Connect a camera

If you already have the TensorCraft 1.1 SDK, follow the [USB guide](docs/usb.md) and try [Python](examples/capture.py) or [C](examples/capture.c). The SDK, Viewer and recorded imagery are distributed separately. This edition contains documentation and example code only.

For technical questions, open an issue with your operating system, camera model, firmware, SDK version and steps to reproduce. Remove identifiers and private imagery before posting. See [distribution terms](NOTICE.md).
