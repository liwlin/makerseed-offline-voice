# V0.1.0 教学案例

[返回 README](../../README.md) · [积木 Wiki](../wiki/index.md)

适用于 Mind+ V2 2.0.8 / 行空板 K10 原版 0.0.11，配合 `ext-MakerSeed-offlineVoiceK10@0.1.0`。PNG 与 .mpcode、C++ 均由同一份真实 Blockly XML 生成；原生解析和 CRC 已验证。Mind+ 开发者测试扩展可能限制工程重开，若遇到限制，依据 PNG 在已加载扩展的项目中搭建，不要把旧版扩展混用。案例编译状态见[测试页](../testing.md)，实板操作步骤是验收目标，未重新烧录这些新版案例。

## 01 语音控制 RGB 灯

基础 · 连续唤醒

**测试方法与预期：**说“你好种子”，6 秒内说“打开灯光”，0 号灯显示蓝色、串口输出 COMMAND 1 OK；说“关闭灯光”，关闭全部 RGB、输出 COMMAND 2 OK。等待超时后直接命令应不触发。

连续模式；两个通用命令；9600 串口。

[可编辑 .mpcode](01_WakeLight/01_WakeLight.mpcode) · [同源 C++](01_WakeLight/01_WakeLight.ino) · [工作区 XML](01_WakeLight/workspace.xml) · [高清截图](01_WakeLight/01_WakeLight.png)

<img src="01_WakeLight/01_WakeLight.png" width="740" alt="01 语音控制 RGB 灯">

## 02 多唤醒词与分组命令

进阶 · 分组与通用命令

**测试方法与预期：**说“你好种子”后，“播放音乐”不触发，“打开灯光”输出 GROUP 1 COMMAND 1；再说“你好机器人”切换，“打开灯光”不触发，“播放音乐”输出 GROUP 2 COMMAND 2；“再见朋友”输出 COMMON 3 并退出。

仅串口模拟动作，不播放音乐、不点灯；9600 串口。

[可编辑 .mpcode](02_GroupedCommands/02_GroupedCommands.mpcode) · [同源 C++](02_GroupedCommands/02_GroupedCommands.ino) · [工作区 XML](02_GroupedCommands/workspace.xml) · [高清截图](02_GroupedCommands/02_GroupedCommands.png)

<img src="02_GroupedCommands/02_GroupedCommands.png" width="740" alt="02 多唤醒词与分组命令">

## 03 直接命令控制

基础 · 无需唤醒

**测试方法与预期：**无需说唤醒词，直接说“打开灯光”点亮 0 号灯，“关闭灯光”关闭全部 RGB。

适合短时桌面实验，环境误触发风险更大。

[可编辑 .mpcode](03_DirectMode/03_DirectMode.mpcode) · [同源 C++](03_DirectMode/03_DirectMode.ino) · [工作区 XML](03_DirectMode/workspace.xml) · [高清截图](03_DirectMode/03_DirectMode.png)

<img src="03_DirectMode/03_DirectMode.png" width="740" alt="03 直接命令控制">

## 04 单次识别与诊断

进阶 · 单次与调试

**测试方法与预期：**说“你好种子”后串口输出 WAKE ID 及编号；说“打开灯光”输出 COMMAND ID、MATCH SCORE、MIC PEAK，本次命令完成后退出；再说命令不应触发，重新唤醒才可。

默认麦克风通道 1，标准灵敏度；9600 串口。分数非百分比，峰值非 dB。

[可编辑 .mpcode](04_RecognitionDiagnostics/04_RecognitionDiagnostics.mpcode) · [同源 C++](04_RecognitionDiagnostics/04_RecognitionDiagnostics.ino) · [工作区 XML](04_RecognitionDiagnostics/workspace.xml) · [高清截图](04_RecognitionDiagnostics/04_RecognitionDiagnostics.png)

<img src="04_RecognitionDiagnostics/04_RecognitionDiagnostics.png" width="740" alt="04 单次识别与诊断">

