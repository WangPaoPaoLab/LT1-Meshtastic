# LT1 Meshtastic Firmware

纯净版 Meshtastic 固件板级配置与云端自动构建仓库，适用于 **LT1**（nRF52840 + HT-RA62 SX1262）节点。

- **0 侵入上游源码**：不修改 Meshtastic `src/`，仅维护 `variants/nrf52840/lt1/`。
- **双时钟版本可选**：
  - `lt1`（`firmware-lt1-*.uf2`）：使用芯片内部 32k RC（`USE_LFRC`），兼容性最高，不依赖外部 32.768 kHz 晶振。
  - `lt1_lfxo`（`firmware-lt1_lfxo-*.uf2`）：启用板载外部 32.768 kHz 晶振（`USE_LFXO`），时钟更精准、待机功耗更低（需硬件晶振正常起振）。

## 刷机步骤

1. 双击设备 `RST` 按键进入 UF2 Bootloader（电脑出现可移动磁盘）。
2. 从 [Releases](../../releases) 下载对应的 `.uf2` 文件。
3. 将 `.uf2` 直接拖入 UF2 磁盘，等待写入完成并自动重启。

> 注意：如需清空旧配置（例如从旧定制分支切换到纯净版），请使用适配 S140 6.1.x Bootloader 的 factory erase 固件（禁止使用 S140 7.3.0 版本），并在手机侧删除旧蓝牙配对后重新连接。

## 云端一键更新 Meshtastic 版本

无需在本地拉取或编译源码：
1. 打开本仓库的 **Actions** → **Build LT1 Meshtastic Firmware**。
2. 点击 **Run workflow**：
   - `meshtastic_ref` 留空：自动拉取官方最新稳定版（Latest Release）；
   - 或填写指定官方 tag（如 `v2.7.26.54e0d8d`、`v2.8.3.65961e2`）。
3. 等待 3–5 分钟，自动编译 `lt1` 与 `lt1_lfxo` 两版固件并发布至 **Releases**。
