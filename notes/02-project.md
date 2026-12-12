# P2 · 打开工程文件

[分集原视频 · 02:41](https://www.bilibili.com/video/BV1Xt411g7jT/?p=2)　·　[全课目录](../README.md)

**能看见代码，为什么找不到原来的运行按钮？** 在这节课里，双击 `test.c` 只打开了源文件。要回到上次练习时的项目、配置和启动目标，先找到对应的解决方案。

## 从文件夹认出工程

视频在 **[00:08](https://www.bilibili.com/video/BV1Xt411g7jT/?p=2&t=8)** 选中整个 `ConsoleApplication1` 文件夹，在 **[00:36](https://www.bilibili.com/video/BV1Xt411g7jT/?p=2&t=36)** 展开其中的文件。先按用途分清这几层。

| 看到的文件 | 保存了什么 | 什么时候用 |
| --- | --- | --- |
| `ConsoleApplication1.slnx` 或旧工程的 `.sln` | 解决方案，组织一个或多个项目 | 继续上次的练习，优先打开它 |
| `ConsoleApplication1.vcxproj` | C/C++ 项目的源文件清单、生成配置等 | 检查项目包含哪些文件，或单独打开这个项目 |
| `test.c` | 自己编写的 C 源代码 | 阅读、编辑代码 |
| `x64/Debug/ConsoleApplication1.exe` | 这次配置下生成的程序 | 在兼容的环境中运行 |
| `ConsoleApplication1.pdb` | 调试符号信息 | 调试时将程序位置对应到源码 |

**[00:43–01:06](https://www.bilibili.com/video/BV1Xt411g7jT/?p=2&t=43)** 在 Windows 11 文件资源管理器里打开「查看 → 显示 → 文件扩展名」。视频还勾选了「隐藏的项目」，便于看见 `.vs` 等目录。若只需辨认 `.slnx` 与 `.c`，显示扩展名就够了。

## 重开并验证

1. **[01:06](https://www.bilibili.com/video/BV1Xt411g7jT/?p=2&t=66)** 解压工程后，双击 `.slnx` 或 `.sln`，若系统询问打开方式，选择 Visual Studio。
2. **[01:21](https://www.bilibili.com/video/BV1Xt411g7jT/?p=2&t=81)** 回到工程目录找 `test.c`。视频在 **[01:26](https://www.bilibili.com/video/BV1Xt411g7jT/?p=2&t=86)** 打开 `x64/Debug`，其中是 `.exe` 和 `.pdb`，原始代码仍留在工程目录。
3. **[01:38–01:59](https://www.bilibili.com/video/BV1Xt411g7jT/?p=2&t=98)** 对照只打开 `test.c` 的画面。此时工具栏显示 `Attach...`（附加到进程），没有原来的启动目标。重新打开解决方案后，检查「解决方案资源管理器」中能否展开项目并找到 `test.c`，再生成、运行。

> **版本提示**　**[02:12](https://www.bilibili.com/video/BV1Xt411g7jT/?p=2&t=132)** 讲师说明后续有些操作沿用 Visual Studio 2022 的录屏。VS 2026 支持选择解决方案格式，遇到 `.sln` 可以直接尝试打开。详情见微软的[项目与解决方案设置](https://learn.microsoft.com/zh-cn/visualstudio/ide/projects-and-solutions-options-dialog-box?view=visualstudio)。

## 补充练习 · 给同学一份能重新生成的工程

同学收到了 `ConsoleApplication1.slnx` 和 `test.c`，打开后提示找不到项目。你会补发什么？如果他只想读代码，或者只想运行程序，交付物会怎样变化？

<details>
<summary>展开核对交付清单</summary>

- 若同学**要继续开发**，检查 `.slnx` 引用的 `.vcxproj` 及其相对位置。将解决方案、项目、源码、用到的头文件和资源按原目录关系打包。若有 `.vcxproj.filters`，一起保留可还原项目中的分组。这个简单工程通常可省去 `.vs/`、`*.user` 和可重新生成的输出。
- 若只想**阅读这道单文件练习**，直接分享 `test.c` 即可。
- 若只想**运行程序**，交付合适平台的 Release 版本及所需依赖，详见 [P4 分享程序](04-share.md)。

验证办法是把压缩包解到另一个空目录，打开其中的解决方案，重新生成一次。这样能尽早发现遗漏的文件。可对照微软的 [C++ 项目与解决方案文件说明](https://learn.microsoft.com/zh-cn/cpp/build/reference/project-and-solution-files?view=msvc-180)。

</details>

---

[← P1 安装与第一个 C 程序](01-install.md)　·　[复习目录](../README.md)　·　[排错速查](../quick.md)　·　[闭卷自测](../review.md)　·　[P3 编写多个文件 →](03-files.md)
