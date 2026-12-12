# P4 · 分享程序

[分集原视频 · 05:39](https://www.bilibili.com/video/BV1Xt411g7jT/?p=4)　·　[全课目录](../README.md)

**先分清收件人的目的。** 想改代码，参照 [P2](02-project.md) 打包工程。只想运行，重点是找到本次生成的程序，带齐依赖，并在目标环境中验证。

## 从工具栏找到正确的程序

**[00:31–00:54](https://www.bilibili.com/video/BV1Xt411g7jT/?p=4&t=31)** 视频把工具栏中的 `Debug`、`x64` 与磁盘位置一一对照。记住要核对两个选项。

| 选项 | 回答的问题 | 视频示例 |
| --- | --- | --- |
| 配置（Configuration） | 这个版本用于调试还是交付？ | 开发时 `Debug`，交付前切换为 `Release` |
| 平台（Platform） | 这个程序针对哪种处理器架构？ | `x64` 或 `x86` |

**[02:20–02:48](https://www.bilibili.com/video/BV1Xt411g7jT/?p=4&t=140)** 保存源码，选择 `Release` 和目标平台，打开「生成」（Build）菜单。选「生成解决方案」可生成当前配置中启用的项目，也可选择只生成当前项目及其依赖。确认「输出」窗口中目标项目已生成成功，再按里面的实际路径找到 `.exe`。

- 视频中原调试版本在 `x64/Debug/`，生成后的发行版本在 `x64/Release/`。
- **[03:15–03:57](https://www.bilibili.com/video/BV1Xt411g7jT/?p=4&t=195)** 切到 x86 后，示例工程的 `Debug/`、`Release/` 直接出现在工程目录下。项目可自定义输出路径，别只凭目录名称判断平台。选平台要看目标系统和依赖库支持的架构，电脑的新旧只能提供有限线索。

## 两种“打不开”，排查方式不同

### 窗口一闪就消失

**[00:56–01:53](https://www.bilibili.com/video/BV1Xt411g7jT/?p=4&t=56)** 示例只打印一行 `Hello`，执行完便退出，双击启动的窗口也随之关闭。视频临时在 `return 0;` 前加了 `getchar();`，再次运行时能看到输出。

**补充验证**　打开程序所在目录的 PowerShell，执行 `.\ConsoleApplication1.exe`，文件名按实际替换。即便程序结束，已打开的终端也能保留输出。若程序里已有 `getchar()`，可按回车让它继续。[`getchar`](https://learn.microsoft.com/zh-cn/cpp/c-runtime-library/reference/getchar-getwchar?view=msvc-170) 读取一个输入字符，遇到已有输入或文件结尾时可能立即返回。

### 别人的电脑提示缺少文件

**[02:02–02:20](https://www.bilibili.com/video/BV1Xt411g7jT/?p=4&t=122)、[02:49–03:15](https://www.bilibili.com/video/BV1Xt411g7jT/?p=4&t=169)** 讲师从 Debug 依赖谈到 Visual C++ 运行库。对方通常无需安装整套 Visual Studio。先记录错误框中的具体文件名，再判断缺少哪一部分。

- 若误发了 Debug 版本，重新生成并提供 Release。调试版本往往依赖开发机上的[调试运行库](https://learn.microsoft.com/zh-cn/cpp/windows/preparing-a-test-machine-to-run-a-debug-executable?view=msvc-170)。
- 若 Release 动态依赖微软运行库，检查目标机器的 [Visual C++ 可再发行程序包](https://learn.microsoft.com/zh-cn/cpp/windows/latest-supported-vc-redist?view=msvc-180)。包的架构应与**程序**匹配，版本应满足生成工具要求。例如 x86 应用在 x64 系统上运行时仍需对应的 x86 运行库。
- 若缺的是程序自带的 DLL、配置或素材，检查发布包的内容与相对目录。切换到 Release 不会自动把所有外部资源打进 `.exe`。

**[04:43–05:14](https://www.bilibili.com/video/BV1Xt411g7jT/?p=4&t=283)** 第二个示例换成 `WindowsProject1`，运行后能看到窗口、菜单和「关于」对话框。同样要先核对生成配置，验收时则要试菜单和退出功能。

## 自测 · 同一个程序，三次反馈

你把 x64 版控制台练习发给了同学。甲说「只闪了一下」，乙说「提示缺少运行库」，丙说「显示的还是昨天那行字」。分别先查什么？

<details>
<summary>展开核对排查顺序</summary>

1. **甲**　在已有终端中运行，查看实际输出与错误消息。若输出符合预期且正常结束，就能解释窗口为何消失。
2. **乙**　确认拿到的是 x64 Release，再根据报错判断是否需要对应运行库或其他依赖。
3. **丙**　检查修改是否保存、本次生成是否成功、压缩包里实际放的是哪个路径下的程序。可把程序输出改成一个辨识度高的新标记，重新生成后从压缩包里解压运行，逐步定位拿错版本的环节。

</details>

---

[← P3 编写多个文件](03-files.md)　·　[复习目录](../README.md)　·　[排错速查](../quick.md)　·　[闭卷自测](../review.md)　·　[P5 为什么要保存 →](05-save.md)
