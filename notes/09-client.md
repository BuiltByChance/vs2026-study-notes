# P9 · 从 Windows 窗口看 C/S 客户端开发

[分集原视频 · 08:31](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9)　·　[全课目录](../README.md)

**先做出窗口，再判断它有没有服务端。** 这节课用 Visual Studio 自带的 C++ 模板生成一个带菜单的 Windows 程序，随后浏览 Qt 的应用方向。视频中的文件日期和页面内容指向 2021 年，复现时按模板用途和生成结果核对即可。

## 跟做一次窗口程序

| 回看 | 操作 | 做到哪一步算成功 |
| --- | --- | --- |
| [00:28–00:43](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9&t=28) | 创建新项目，筛选语言 **C++**、平台 **Windows**、项目类型 **桌面** | 能看到“Windows 桌面应用程序”和“Windows 桌面向导”两个选项 |
| [00:43–01:15](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9&t=43) | 选择 **Windows 桌面应用程序**，填写项目名并创建。视频沿用 `WindowsProject1` | 模板已经生成 `.cpp`、头文件和资源，主源码里有 `wWinMain` 等函数 |
| [01:19–01:31](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9&t=79) | 按视频选 `Release` 和 `x64`，用“调试 → 开始执行（不调试）”或 `Ctrl + F5` 运行 | 出现独立的窗口，标题为项目名，菜单中有“文件”和“帮助” |
| [02:06–02:16](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9&t=126) | 关闭窗口，在“输出”里查看生成结果，找 `.vcxproj` 后面指向的 `.exe` | 示例输出路径末尾为 `x64\Release\WindowsProject1.exe` |
| [02:16–02:20](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9&t=136) | 在本机双击刚生成的应用程序 | 从 IDE 外部也能打开同一个窗口 |
| [03:36–03:41](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9&t=216) | 回到项目目录，沿 `x64` → `Release` 找到 `.exe`，查看文件属性 | 核对文件类型、大小与修改时间 |

找不到模板时，先清空搜索条件，再检查 Visual Studio Installer 中的“使用 C++ 的桌面开发”工作负载。桌面向导可以进一步配置项目，空项目则需要自己补源码。参见 [Microsoft C++ 项目类型](https://learn.microsoft.com/zh-cn/cpp/build/reference/visual-cpp-project-types?view=msvc-180)。

**文件大小可以说明运行速度吗？** [03:38](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9&t=218) 的同一画面里，列表显示 105 KB，状态栏显示 104 KB。这只是本次生成的文件体积。若想比较性能，可以让两个版本处理相同输入，在同一设备上测耗时和内存。本机能运行也只验证了本机环境，分享给别人时还要检查运行库和资源依赖。

## 读懂模板的四个位置

**补充阅读**　[02:15](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9&t=135) 能看见下面这些名字。先学会沿调用关系找代码，暂时不必背函数参数。

| 源码位置 | 带着什么问题读 |
| --- | --- |
| `wWinMain` | 应用从哪里开始初始化，随后在哪里等消息？ |
| `MyRegisterClass` | 程序怎样把窗口的类型和处理消息的函数告诉系统？ |
| `InitInstance` | 主窗口在哪里创建并显示？ |
| `WndProc` | 遇到菜单命令、重绘或销毁窗口时，哪段逻辑会运行？ |

控制台入门练习往往读入一次、计算一次、打印后结束。窗口程序要等用户下一次操作。以一次排队的鼠标事件为例，消息循环取出消息并分派，系统调用窗口过程，处理完再继续等待。见 [微软的窗口消息示例](https://learn.microsoft.com/zh-cn/windows/win32/learnwin32/window-messages)。

再分清两个词。**Windows API** 是程序可以调用的系统接口。**Windows SDK** 提供开发时需要的头文件、库和工具。可对照 [Windows SDK 概述](https://learn.microsoft.com/zh-cn/windows/apps/windows-sdk/)。

## 客户端可以往哪里学

- **[02:45–04:20](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9&t=165)**　课程提到 C#、WPF、C++ 和 MFC。想理解 Windows 如何处理窗口事件，可先读这个 Win32 模板。若目标是在 Windows 上用 .NET 做表单、控件和数据绑定，可看 [WPF 概述](https://learn.microsoft.com/zh-cn/dotnet/desktop/wpf/overview/)。
- **[04:31–07:25](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9&t=271)**　讲者打开 Qt 官网。[06:35](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9&t=395) 的菜单列出嵌入式设备、微控制器、桌面、移动设备和物联网等目标。做桌面应用先核对[相应 Qt 版本支持的平台与编译器](https://doc.qt.io/qt-6/supported-platforms.html)。如果目标是微控制器，再查 [Qt for MCUs 的设备和工具要求](https://doc.qt.io/QtForMCUs/)。
- **[07:54–08:23](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9&t=474)**　游戏的启动器界面、联网通信和引擎渲染是不同任务。选择练习前，先说明想实现的是哪一部分。视频对岗位数量、技术前景和具体商业软件内部实现的评论，不能从这次窗口演示或官网菜单得到验证。

## 动手练习与自测

1. 用模板生成窗口，找到输出的 `.exe`。只看见窗口，能不能说明你已做成了 C/S 系统？还缺什么证据？
2. **课外小改动**　在 `InitInstance` 的函数体里找到主窗口创建成功后的 `ShowWindow`。在它之前设置标题为 `Review 01`，保存并重新生成，再从输出目录运行。怎样确认自己启动的是新版本？
3. 想在 Windows 和 Linux 上做同一款桌面工具，同时还要支持一块微控制器屏幕。只在 Windows 上跑通一次 Qt 程序，能验证哪些事？

<details>
<summary>展开核对答案与改动提示</summary>

1. 窗口证明图形界面已经运行。还需要指出客户端向哪个服务发出了什么请求、服务端如何处理、返回结果如何更新界面。模板里的本地菜单本身无法证明这一点。
2. 模板若使用 `hWnd` 保存主窗口句柄，可在确认句柄有效后、显示窗口前加入下面一行。其他模板要用实际的句柄变量名。

   ```cpp
   SetWindowTextW(hWnd, L"Review 01");
   ```

   先关闭旧窗口，再检查生成是否成功，核对实际输出路径、文件修改时间和新标题。若通过 IDE 运行已更新、双击文件却没变，优先比较两次运行对应的配置、平台和路径。参见 [SetWindowTextW 参数说明](https://learn.microsoft.com/zh-cn/windows/win32/api/winuser/nf-winuser-setwindowtextw)。
3. 只能证明该版本在这台 Windows 设备的当前配置下可运行。还要验证 Linux 构建与部署条件，以及微控制器型号、可用内存、图形能力和对应工具是否受支持。

</details>

---

[← P8 各种语言能实现什么](08-languages.md)　·　[复习目录](../README.md)　·　[排错速查](../quick.md)　·　[闭卷自测](../review.md)　·　[P10 Frank 的 C 语言教程 →](10-learning.md)
