# First USB frame · 采集首帧

[English](../README.md) · [中文](../README_CN.md)

Connect one USB VIEW camera and close other viewers. Use SDK 1.1 packages matching your OS and CPU. Windows requires WinUSB binding. On macOS and Linux install libusb 1.0. Linux users also need access to the USB device.

仅连接一台 USB 观测版机芯，退出其他预览工具。使用匹配系统和架构的 1.1 SDK。Windows 请先检查 WinUSB 绑定。macOS 和 Linux 需要 libusb 1.0，Linux 还需为当前用户授予设备访问权限。

## Python

Install the vendor-provided wheel in a virtual environment with NumPy. Replace the sample path with your local wheel path. Use the same Python interpreter for both commands.

在虚拟环境中安装厂商提供的 wheel 和 NumPy。请将示意路径替换为本地实际文件路径，两条命令使用同一个 Python 解释器。

```sh
python -m pip install /path/to/tensorcraft.whl
python examples/capture.py
```

Expect a frame number followed by the Gray8 array shape `(512, 640)` and its type `uint8`。输出应包含帧号、数组尺寸和类型。

## C

Use the header and library from the same C SDK package. The example reads the current mode without requesting a mode change. Unix example with the SDK extracted to ./sdk follows.

头文件和动态库应取自同一份 C SDK。示例使用当前模式，不主动切换。下方命令适用于已将 SDK 解压到 ./sdk 的 macOS 或 Linux。

```sh
cc examples/capture.c -I./sdk/include -L./sdk/lib -ltc_nexus -Wl,-rpath,"$PWD/sdk/lib" -o capture
./capture
```

On Windows link tc_nexus.lib and place the supplied runtime DLLs next to the executable. A successful read prints the frame ID and 327680 Gray8 bytes.

Windows 请链接 tc_nexus.lib，将配套 DLL 放在可执行文件旁。成功后应打印帧号及 327680 字节的 Gray8 数据长度。
