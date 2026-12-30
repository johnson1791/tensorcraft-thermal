# USB frame formats · USB 帧格式

[English](../README.md) · [中文](../README_CN.md)

| SDK 1.1 mode / 模式 | Nominal rate / 标称帧率 | RAW14 | Gray8 |
|---|---:|---|---|
| dual | 30 Hz | 512 × 640 uint16 LE | 512 × 640 uint8 |
| isp | 50 Hz | absent / 无 | 512 × 640 uint8 |

Shapes are rows × columns. RAW14 uses the low 14 bits of each little-endian word. Both planes in one dual frame share a frame ID. Use one frame-set read to keep them synchronized. Mode changes take effect at a frame boundary. Check the returned planes before reading RAW14.

数组按行、列排列。RAW14 使用小端 16 位字的低 14 位。双路模式下应在一次读取中取得两路数据，以保证帧号相同。模式切换在帧边界生效，读取 RAW14 之前需检查该帧是否包含原始数据。

The synthetic example shifts each sample right by six bits for display. This simple mapping does not reproduce the camera ISP or estimate temperature.

合成示例将每个样本右移六位以生成预览图。这个映射仅用于演示位宽转换，不能代表机芯 ISP 画质或温度。
