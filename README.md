# LT1 Meshtastic Firmware

纯净版 Meshtastic 固件板级配置与云端自动构建仓库，适用于 **LT1**（nRF52840 + HT-RA62 SX1262）节点。

- 0 修改 Meshtastic 上游 `src/` 核心源码，仅维护 `variants/nrf52840/lt1/` 板级文件。
- 通过 GitHub Actions 在云端直接拉取官方指定版本（或最新稳定版）自动编译 `.uf2` 并发布到 [Releases](../../releases)。

## 刷机方式

1. 双击设备 `RST` 按键进入 UF2 Bootloader（电脑出现可移动磁盘）。
2. 从 [Releases](../../releases) 下载最新的 `firmware-lt1-*.uf2`。
3. 将 `.uf2` 文件直接拖入 UF2 磁盘，等待写入完成并自动重启。

> 注意：如需清空旧配置，请使用适配 S140 6.1.x Bootloader 的 factory erase 固件（不要使用 S140 7.3.0 版本）。

## 如何云端更新到最新 Meshtastic 版本

无需本地拉取和编译源码：
1. 打开本仓库的 **Actions** → **Build LT1 Meshtastic Firmware**。
2. 点击 **Run workflow**：
   - `meshtastic_ref` 留空：自动拉取官方最新稳定版（Latest Release）；
   - 或手动填写任意官方 tag（例如 `v2.7.26.54e0d8d`、`v2.8.3.65961e2`）。
3. 等待约 3–5 分钟，编译完成后自动发布至 **Releases**。
