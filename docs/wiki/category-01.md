# 基础功能 · UNIHIKER K10 0.0.11 / Mind+ V2 2.0.8 / MakerSeed offlineVoiceK10 0.1.0

[返回索引](index.md)

## 初始化离线唤醒模型

操作码 **begin** · 可见

![begin](images/0001.png)

- 使用方法 → 选择 small（推荐）或 tiny（较小）；在注册词之前执行。重新初始化会清除原词库。

## 设置语音识别模式与唤醒时间

操作码 **configure** · 可见

![configure](images/0002.png)

- 使用方法 → 直接：不需唤醒，识别通用命令。单次：有效命令后退出。连续：有效命令续期。单位毫秒，示例 6000。

## 添加唤醒词

操作码 **addWake** · 可见

![addWake](images/0003.png)

- 使用方法 → ID 为唤醒词编号；名称用于说明，拼音或英语音素用于识别。可添加多个不同唤醒词。

## 添加语音识别命令词

操作码 **addCommand** · 可见

![addCommand](images/0004.png)

- 使用方法 → 通用命令；在所有已唤醒组及直接模式有效，命令 ID 在全部命令中唯一。

## 为唤醒词添加专属命令

操作码 **addCommandForWake** · 可见

![addCommandForWake](images/0005.png)

- 使用方法 → 先注册对应唤醒 ID；只有该组处于唤醒状态时才识别绑定命令。不要复用命令 ID 或拼音。

## 读取麦克风并识别

操作码 **update** · 可见

![update](images/0006.png)

- 使用方法 → 循环内反复调用；更新本次事件和音频统计，随后立即判断检测积木。避免长时间阻塞。

## 语音识别当前状态为唤醒？

操作码 **awake** · 可见

![awake](images/0007.png)

- 使用方法 → 布尔型，会话状态；用于屏幕提示、控制交互流程。与本轮刚检测到唤醒词不同。

## 本次识别到唤醒词？

操作码 **wakeEvent** · 可见

![wakeEvent](images/0008.png)

- 使用方法 → 布尔型，仅本次 update 的事件；多个唤醒词共享同一响应时使用。

## 检测到唤醒词 ID？

操作码 **wakeDetected** · 可见

![wakeDetected](images/0009.png)

- 使用方法 → 布尔型，判断本次刚识别的指定唤醒词，例如不同角色播放不同提示。

## 检测到命令词 ID？

操作码 **commandDetected** · 可见

![commandDetected](images/0010.png)

- 使用方法 → 布尔型，本次有效命令事件；放进如果积木，避免重复触发。

## 当前唤醒词 ID

操作码 **activeWakeId** · 可见

![activeWakeId](images/0011.png)

- 使用方法 → 会话持续期间的组 ID，未唤醒为 -1；单次命令后退出会返回 -1。

## 本次识别的唤醒词 ID

操作码 **lastWakeId** · 可见

![lastWakeId](images/0012.png)

- 使用方法 → 本次更新事件发生时返回对应 ID，无为 -1；可统一输出或按编号分支。

## 本次识别的命令词 ID

操作码 **lastCommandId** · 可见

![lastCommandId](images/0013.png)

- 使用方法 → 本次更新收到有效命令时返回 ID，无为 -1；用来替代多条编号判断或做记录。

## 退出唤醒状态

操作码 **sleep** · 可见

![sleep](images/0014.png)

- 使用方法 → 立即结束当前会话，回到等待唤醒；词库不变。课堂可为再见命令调用。
