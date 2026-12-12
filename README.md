# Visual Studio 2026 与 C 语言入门复习笔记

**11 课 · 约 2 小时 7 分钟 · 24 道自测 · 1 个多文件实验**

从第一次安装到把程序交给同学，沿途练习怎样确认保存、读懂生成结果、找到真正运行的文件。后半部分通过登录、点餐和 Windows 窗口，梳理开发方向和技术选择。

[一页排错速查](quick.md)　·　[24 道闭卷自测](review.md)　·　[最高分实验](practice/README.md)　·　[下载离线复习册](https://github.com/BuiltByChance/vs2026-study-notes/raw/refs/heads/main/offline.html)

## 先试一道题

昨天的程序打印 `A`。今天把它改成 `B`，按了 `Ctrl+S`，关掉 VS，再双击昨天那个 `.exe`。屏幕上会出现什么？

<details>
<summary>先说理由，再看答案</summary>

如果只保存了源文件，之后没有生成，原来的程序仍打印 `A`。回到 VS，打开解决方案，检查源码里是否是 `B`。生成成功后，按“输出”中记录的路径运行。如果仍看到 `A`，核对当前项目、平台和配置，检查是否误开了另一份程序。

这道题连着 [P2 打开工程](notes/02-project.md)、[P5 保存](notes/05-save.md)、[P4 分享程序](notes/04-share.md)。完整操作见 [P11 结课练习](notes/11-review.md)。

</details>

## 按任务复习

| 阶段 | 建议用时 | 动手任务 | 完成标准 |
| --- | --- | --- | --- |
| 第一次跟做 | 30 分钟，另计安装时间 | P1、P2、P5、P6，手敲程序，改输出，保存并重开 | 能指出源码、项目和程序分别在哪 |
| 第二次排错 | 35 分钟 | P3、P4，完成[多文件实验](practice/README.md) | 能分清编译、链接、运行时的逻辑错误 |
| 第三次讲解 | 25 分钟 | P7–P9，画出一次下单的数据流，再解释本地窗口 | 说清平台、分发渠道、通信方式与技术栈 |
| 隔天闭卷 | 20 分钟 | P10、P11，独立重做结课题和[自测](review.md) | 不看答案也能解释错误，并用程序验证 |

上表是练习时间建议。只想快速查漏，可以先做自测，答不清的题再回到对应小节。离线复习册下载后用浏览器打开，可搜索全文、翻卡和重练错题。观看原课和访问外部资料需要联网。

## 分集目录

点击课名读笔记，点击时长打开对应分集。笔记内的时间点指向原视频相应位置，区间链接从起点播放。不同播放器可能有几秒偏差。

| 分集笔记 | 原课时长 | 复习后应当能回答 |
| --- | --- | --- |
| [P1 · 安装与第一个 C 程序](notes/01-install.md) | [17:25](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1) | 装了 C++ 工具，怎样确认正在写 C？ |
| [P2 · 打开工程文件](notes/02-project.md) | [02:41](https://www.bilibili.com/video/BV1Xt411g7jT/?p=2) | 有代码却没有启动目标，应当打开什么？ |
| [P3 · 编写多个文件](notes/03-files.md) | [05:50](https://www.bilibili.com/video/BV1Xt411g7jT/?p=3) | 两个 .c 怎样合作？什么时候会重复定义 main？ |
| [P4 · 分享程序](notes/04-share.md) | [05:39](https://www.bilibili.com/video/BV1Xt411g7jT/?p=4) | 交付源码与交付可执行程序有什么区别？ |
| [P5 · 为什么要保存](notes/05-save.md) | [05:44](https://www.bilibili.com/video/BV1Xt411g7jT/?p=5) | 星号消失以后，哪个文件还没变？ |
| [P6 · 初学者练习规范](notes/06-practice.md) | [12:21](https://www.bilibili.com/video/BV1Xt411g7jT/?p=6) | 哪些空格改变含义？如何格式化选区？ |
| [P7 · 软件开发方向与分类](notes/07-directions.md) | [32:25](https://www.bilibili.com/video/BV1Xt411g7jT/?p=7) | 浏览器、客户端、移动端和商店怎样区分？ |
| [P8 · 各种语言能实现什么](notes/08-languages.md) | [13:32](https://www.bilibili.com/video/BV1Xt411g7jT/?p=8) | 从扫码点餐到订单入库，谁负责哪一步？ |
| [P9 · C/S 与 Windows 窗口](notes/09-client.md) | [08:31](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9) | 看见窗口，能推断它访问了服务器吗？ |
| [P10 · Frank 的 C 语言教程](notes/10-learning.md) | [20:32](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10) | 如何用一个 int 实验检验理解？ |
| [P11 · 结束语与独立复习](notes/11-review.md) | [01:55](https://www.bilibili.com/video/BV1Xt411g7jT/?p=11) | 为什么同学收到的仍是上一个版本？ |

## 资料说明

- 原课为 [Frank讲明白](https://space.bilibili.com/19658621) 的 [《vs2026(Visual Studio 2026)权威指南》](https://www.bilibili.com/video/BV1Xt411g7jT/)。本仓库是独立整理的中文学习笔记，保留原分集顺序。逐课内容依据录音、配套自动字幕及演示画面整理，补充了核对资料、例题和练习。
- P1 展示 VS 2026，P2 说明部分内容沿用了早期录屏，P11 还保留 VS 2019 的课程页。遇到 `.sln` 或 `.slnx`，先找现有工程使用的文件。关于职业方向的意见保留录制时的语境。
- 仓库仅收录整理后的文字、练习代码与离线复习册。未收录视频、字幕原文、截图或授权密钥。示例使用 Zig cc 的 C17 模式做过编译和运行检查。Visual Studio 的菜单和错误编号按录屏与引用文档整理。
