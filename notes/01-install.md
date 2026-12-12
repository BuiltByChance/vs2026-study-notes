# P1 · 安装 VS 2026，运行第一个 C 程序

[分集原视频 · 17:25](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1)　·　[全课目录](../README.md)

验收安装最可靠的办法是**用一个自己写的 `.c` 文件生成程序，读到预期输出，关闭后还能找回这个项目**。本课在 Windows 11 上演示 Visual Studio 2026 Professional，界面为英文。

## 先认清两个入口

| 任务 | 打开哪个程序 | 回看 |
| --- | --- | --- |
| 增减工作负载、语言包，检查更新或修复安装 | Visual Studio Installer | [06:06–07:40](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=366) |
| 创建项目、写代码、生成和运行 | Visual Studio | [08:19–09:57](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=499) |

1. **[00:15–00:53](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=15)**　在[微软下载页](https://visualstudio.microsoft.com/zh-hans/downloads/)找到 Windows 版 Visual Studio。课堂用 Professional，个人学习可按适用条件选择 Community。下载的小程序首先启动安装器，接下来才选开发工具。
2. **[00:56–01:30](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=56)**　在“工作负载”选 **使用 C++ 的桌面开发**（Desktop development with C++）。在右侧确认有 MSVC 生成工具和 Windows SDK，再开始安装。C 和 C++ 共用这套工具。后续缺少某个模板时，先在 Installer 找到对应的安装实例，选“修改”补装。参见[微软的 C/C++ 安装步骤](https://learn.microsoft.com/zh-cn/cpp/build/vscpp-step-0-installation?view=msvc-180)。
3. **[02:03–03:51](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=123)**　视频用等待安装的时间检查磁盘空间、添加英文输入布局。用自己可写、找得到的目录存工程。给系统盘留多少空间是个人规划，安装量看所选组件的估算。旧系统用户应核对 [VS 2026 系统要求](https://learn.microsoft.com/zh-cn/visualstudio/releases/2026/vs-system-requirements)中 IDE 一栏。
4. **[07:22–08:19](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=442)**　菜单想用中文，可在 Installer 的“语言包”选简体中文并应用修改。输入英文括号属于键盘布局，界面语言属于 IDE 语言包。两项可以各自设置。[修改组件与语言包](https://learn.microsoft.com/zh-cn/visualstudio/install/modify-visual-studio?view=visualstudio)

## 从 C++ 模板开始写 C

**[09:57–10:44](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=597)**　打开 Visual Studio → 创建新项目（Create a new project）→ 语言筛选 C++ → 选“控制台应用”（Console App）。画面里“空项目”也在列表中。想跟着录像走，就选带示例的控制台应用。

- **目录**　录屏沿用 `ConsoleApplication1`，勾选“将解决方案和项目放在同一目录中”。若你没有勾选，文件夹可能多一层。记下项目名和所在位置。
- **可读性**　**[11:45–12:26](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=705)**　在“工具 → 选项”里搜 `font`，进入“字体和颜色”（Fonts and Colors）调整文本编辑器。临时放大也能用编辑器左下角的缩放比例。
- **清理示例**　**[12:26–12:44](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=746)**　模板已经放入带 `main` 的 `.cpp`。在解决方案资源管理器里展开“源文件”，右键这个**模板文件**，选择移除（Remove）。只关编辑器标签，文件还会参加生成。空项目可跳过这一步。
- **添加源码**　**[12:44–13:06](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=764)**　右键项目或“源文件” → 添加 → 新建项，完整输入 `test.c`。留意扩展名。MSVC 默认把 `.c` 当 C 编译，把 `.cpp` 当 C++ 编译。若项目改过“编译为”选项，还要检查 [`/TC`、`/TP` 设置](https://learn.microsoft.com/zh-cn/cpp/build/reference/tc-tp-tc-tp-specify-source-file-type?view=msvc-170)。

## 读懂三个结果

**[13:06–13:38](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=786)**　视频里输出 `Hello`。练习时换一个容易辨认的标记，免得把旧程序当成新结果。

```c
#include <stdio.h>

int main(void)
{
    printf("VS review 01\n");
    return 0;
}
```

保存文件，选择“调试 → 开始执行（不调试）”，常用快捷键是 `Ctrl+F5`。按下面三项核对。

| 到哪里看 | 预期 | 它能说明什么 |
| --- | --- | --- |
| “输出”中的生成记录 | 上次修改后生成成功，找到指向 `.exe` 的路径 | 这次生成了哪个配置下的程序 |
| 控制台正文 | 一行 `VS review 01` | `printf` 执行了，`\n` 让后续文字从下一行开始 |
| 调试控制台的进程信息 | 退出代码为 `0` | 这次 `main` 返回了成功状态。仍须自己核对输出是否正确 |

**[13:41–14:15](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=821)**　右下角能看到文件编码。视频浏览了 UTF-8 等选项，并保留自动选择。若中文显示异常，先看编辑器重开源码时是否正常，再看终端输出。先区分哪一步出错，保留原文件后再尝试[指定编码打开或保存](https://learn.microsoft.com/zh-cn/visualstudio/ide/how-to-save-and-open-files-with-encoding?view=visualstudio)。

## 复现一次报错，再找回工程

- **[14:15–15:13](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=855)**　右侧项目树被关掉了，在“视图”中重新打开“解决方案资源管理器”（`Ctrl+Alt+L`）。底部的“输出”和“错误列表”也能从“视图”找回。
- **[15:51–16:48](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=951)**　在临时练习里把 `return 0;` 改成 `return O;`，这里用的是大写英文字母 O。尝试生成，观察错误列表。若询问是否运行上次成功生成的版本，选“否”。
- **[17:09–17:22](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=1029)**　修正并保存全部文件，关闭 VS。从开始页的最近项目重新进入。若列表里没找到，按 [P2](02-project.md) 从磁盘找回解决方案。

<details>
<summary>为什么两行错误可能只需改一个字符？</summary>

视频在 [16:19](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=979) 同时显示 IntelliSense 的 `E0020` 和编译器的 `C2065`，都指向第 6 行的 `O`。在这段程序里，数字 `0` 是整数常量，字母 `O` 被当作未经声明的标识符。选择容易辨认 `0 O 1 l I` 的等宽字体，把它改回数字零。[16:48](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=1008) 的生成记录恢复成功。

再试一次，只改字符串中的 `01` 为 `02`，先保存再运行。能看到 `VS review 02`，才能确认自己运行了更新后的程序。若仍见旧文字，按 [P5](05-save.md) 区分编辑状态、磁盘文件和上次的生成产物。

</details>

---

[复习目录](../README.md)　·　[排错速查](../quick.md)　·　[闭卷自测](../review.md)　·　[P2 打开工程文件 →](02-project.md)
