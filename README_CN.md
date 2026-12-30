# TensorCraft · TC-Nexus 21 VIEW 观测版

[English](README.md) · [帧格式](docs/frames.md) · [示例](examples/)

这款 640 × 512 长波红外机芯的 USB 版本可以同步输出 RAW14 与 Gray8。开发者可以直接预览灰度画面，也可以在主机端处理原始数据。VIEW 用于观察相对热对比，像素值未经测温标定，不能直接换算为温度。

## 先看一张合成图

在仓库根目录使用 Python 3.10 或以上版本运行以下命令。

```sh
python3 examples/synthetic.py
```

Windows 可用 `py -3 examples/synthetic.py`。用支持 PGM 的看图工具打开生成的 `preview.pgm`，画面中央应有明亮矩形。该示例使用标准库生成合成数据，无需机芯、SDK 或联网下载。

## 接入机芯

已有 TensorCraft 1.1 SDK 的开发者可按 [USB 接入指南](docs/usb.md) 运行 [Python](examples/capture.py) 或 [C](examples/capture.c) 示例。本仓库首版提供文档与示例，SDK、Viewer 和实拍素材暂未在此分发。

技术问题可通过 Issues 反馈。请附系统、机芯型号、固件、SDK 版本和复现步骤，提交前移除设备标识、个人信息及私密画面。参见[分发说明](NOTICE.md)。
