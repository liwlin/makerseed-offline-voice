<p align="center"><img src="assets/logo-horizontal.png" width="270" alt="种子创客工坊 MakerSeed"></p>
<h1 align="center">种子创客 · 离线语音识别</h1>
<p align="center">MakerSeed Offline Voice · Mind+ V2 / UNIHIKER K10</p>
<p align="center"><img src="assets/cover.png" width="420" alt="种子创客工坊 V0.1.0 扩展封面"></p>

**V0.1.0 预编译发行版** ｜ [下载扩展包](https://github.com/liwlin/makerseed-offline-voice/releases/download/v0.1.0/MakerSeed_offlineVoiceK10_V0.1.0_binary.zip) ｜ [全部 Releases](https://github.com/liwlin/makerseed-offline-voice/releases)

本仓库为种子创客工坊面向用户的公开发行仓，仅发布可安装扩展包、使用说明、积木图鉴及教学案例。扩展开发工程和核心实现源码不随发行包公开。

## 功能

- small / tiny 两档 INT8 离线识别模型，K10 板载麦克风，无需云端 API。
- 自定义中文拼音及英文 ARPAbet 音素，最多 64 个注册关键词（唤醒词与命令词合计）。
- 直接、单次和连续三种识别模式；多唤醒词专属分组及通用命令。
- 顶部唤醒状态指示灯与 23 个积木（基础 14、词库管理 2、高级调试 7）。

## 安装

1. [下载 V0.1.0 二进制扩展 ZIP](https://github.com/liwlin/makerseed-offline-voice/releases/download/v0.1.0/MakerSeed_offlineVoiceK10_V0.1.0_binary.zip)，解压到固定文件夹。
2. 在 Mind+ V2 新建上传模式，选择行空板 K10。
3. 设置 → 高级选项 → 开发者模式，随后进入扩展页 → 模块扩展 → 加载测试扩展，选择解压后的 `config.json`。
4. 选中「种子创客 · 离线语音识别」，按教学案例搭建程序。

> 本版验证环境：Windows、Mind+ 2.0.8、K10 主控扩展 0.0.11、Mind+ ESP32-S3 Arduino core 1.0.3 / Xtensa GCC 8.4.0。预编译库仅面向该 K10 目标；其他主控和 core 版本需另行验证。开发者模式会显示“测试”，并非官方扩展市场已审核上架。下载仓库的自动 Source code ZIP 不是扩展包，请选择 Release 中明确标注 binary 的 ZIP。

若之前使用过实验版或早期源码封装，建议新建工程、卸载旧测试库并重新加载本包，同时关闭编译加速并清除生成的旧编译缓存后重新编译。不要混用同名库或旧 ASR 模块。

## 积木 Wiki

[23 个积木完整图鉴](docs/wiki/index.md) · [基础功能](docs/wiki/category-01.md) · [词库管理](docs/wiki/category-02.md) · [高级调试](docs/wiki/category-03.md)

## 教学案例

[四个可复用案例](docs/examples/README.md)，含真实 Blockly PNG、可编辑工程、用户侧 C++ 示例和工作区 XML（并非扩展实现源码）。

### 01 · 语音控制 RGB 灯
说“你好种子”，再说“打开灯光”“关闭灯光”。

<img src="docs/examples/01_WakeLight/01_WakeLight.png" width="720" alt="语音灯控真实积木程序">

### 02 · 多唤醒词专属命令

| 唤醒词 | 专属命令 | 通用命令 |
|---|---|---|
| 你好种子 (1) | 打开灯光 (1) | 再见朋友 (3) |
| 你好机器人 (2) | 播放音乐 (2) | 再见朋友 (3) |

案例只输出串口事件，演示错组命令拒绝和唤醒词切换。

<img src="docs/examples/02_GroupedCommands/02_GroupedCommands.png" width="720" alt="分组唤醒真实积木程序">

## 验证记录与限制

[二进制发行验收](docs/testing.md)：原版引擎不改变；新增仅转发 API 的适配层，444 项主机逻辑检查通过。新 Mind+ 项目加载、积木代码生成和 K10 静态库独立链接通过。早期开发版实物语音测试覆盖 small/tiny 注册 64 词、拒绝第 65 个、分组切换及中英文测试，存在个别音色漏识。**本二进制封装尚未独立烧录复测**，请勿将注册容量当作实际声学准确率。

本扩展仅做关键词识别，不做全句转写或 TTS。K10 官方 TTS 与录音共享音频硬件，并发使用尚未验证。语音控制不应用于安全关键动作。

## 第三方组件及反馈

识别引擎来自 [78/xiaozhi-wake](https://github.com/78/xiaozhi-wake) v0.2.3 (commit 1f78092c90296c6e5c38625522ee0d9111d89275)。随包保留 xiaozhi-wake MIT 声明与 Mind+ Builder 原 MIT 许可证，第三方组件仍按其原许可使用。MakerSeed 品牌素材用于本扩展标识。

遇到问题可在本仓库 Issues 提交设备、Mind+ 版本、使用案例和脱敏日志，请勿上传个人信息或密钥。
