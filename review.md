# 闭卷复习 · 24 道自测

[复习目录](README.md) · [排错速查](quick.md) · [综合实验](practice/README.md)

合上笔记，试着口头回答，再展开核对。答错时记下题号，回看对应片段。隔一天只重做这些题，直到可以给出依据或操作步骤。

## P1 · 安装与第一个 C 程序

<details>
<summary>01　学 C，为什么安装器里选“使用 C++ 的桌面开发”？</summary>

这个工作负载提供 C/C++ 共用的生成工具。核对 MSVC 和 Windows SDK，再用 .c 文件生成一个程序验证安装。

[回到 P1 笔记](notes/01-install.md)　·　回看 [01:08](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=68)

</details>

<details>
<summary>02　选了控制台模板，怎样把练习换成 C？</summary>

移除模板里带 main 的 .cpp，向项目添加 test.c。在默认设置下，MSVC 根据扩展名选择 C 或 C++ 编译。

[回到 P1 笔记](notes/01-install.md)　·　回看 [12:44](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=764)

</details>

<details>
<summary>03　return O; 同时出现 E0020 和 C2065，先改哪里？</summary>

看诊断指向的标识符。这里误把数字零写成了字母 O。同一个拼写错误可被编辑器和编译器分别报告。

[回到 P1 笔记](notes/01-install.md)　·　回看 [16:19](https://www.bilibili.com/video/BV1Xt411g7jT/?p=1&t=979)

</details>

## P2 · 打开工程文件

<details>
<summary>04　能看到 test.c，工具栏却只剩 Attach，怎么恢复？</summary>

从原目录打开 .slnx 或 .sln。展开解决方案，确认项目和源码已加载，再检查启动目标。

[回到 P2 笔记](notes/02-project.md)　·　回看 [01:38](https://www.bilibili.com/video/BV1Xt411g7jT/?p=2&t=98)

</details>

<details>
<summary>05　同学只收到 .slnx 和一个 .c，为什么仍打不开完整项目？</summary>

解决方案引用了项目。补上 .vcxproj、其余源码、头文件和资源，保留相对路径，再解压到空目录试着生成。

[回到 P2 笔记](notes/02-project.md)　·　回看 [00:36](https://www.bilibili.com/video/BV1Xt411g7jT/?p=2&t=36)

</details>

## P3 · 编写多个文件

<details>
<summary>06　两个 .c 分别能编译，放在一起却报 main 重复，为什么？</summary>

同一个控制台程序链接到两份 main 定义。把独立练习分到两个项目，或让当前目标只保留一个 main。

[回到 P3 笔记](notes/03-files.md)　·　回看 [01:16](https://www.bilibili.com/video/BV1Xt411g7jT/?p=3&t=76)

</details>

<details>
<summary>07　关掉旧文件标签页、Remove、Delete 有何区别？</summary>

关闭标签只改变正在看的文档。Remove 让文件离开项目但保留磁盘副本。Delete 会删除磁盘文件。

[回到 P3 笔记](notes/03-files.md)　·　回看 [02:19](https://www.bilibili.com/video/BV1Xt411g7jT/?p=3&t=139)

</details>

<details>
<summary>08　保留了函数声明，移除实现文件后出现无法解析的外部符号，如何恢复？</summary>

用“添加 → 现有项”把实现文件加回，确认它参加当前配置的生成。声明说明调用方式，链接还需要匹配的定义。

[回到 P3 笔记](notes/03-files.md)　·　回看 [05:24](https://www.bilibili.com/video/BV1Xt411g7jT/?p=3&t=324)

</details>

## P4 · 分享程序

<details>
<summary>09　Release 和 x64 分别回答什么问题？</summary>

Release 是生成配置，x64 是目标平台。实际路径以本次成功生成的输出为准。

[回到 P4 笔记](notes/04-share.md)　·　回看 [00:31](https://www.bilibili.com/video/BV1Xt411g7jT/?p=4&t=31)

</details>

<details>
<summary>10　双击程序只闪了一下，怎样区分正常退出与启动失败？</summary>

先在已经打开的终端中运行，查看正文、错误和退出码。打印一行后正常结束也可能让新窗口立刻关闭。

[回到 P4 笔记](notes/04-share.md)　·　回看 [00:56](https://www.bilibili.com/video/BV1Xt411g7jT/?p=4&t=56)

</details>

<details>
<summary>11　把 Release 程序发给同学后仍提示缺少 DLL，先问什么？</summary>

问清 DLL 名称、程序架构和收到的版本。再区分微软运行库与应用自带的依赖，核对发布包并在目标环境验证。

[回到 P4 笔记](notes/04-share.md)　·　回看 [02:49](https://www.bilibili.com/video/BV1Xt411g7jT/?p=4&t=169)

</details>

## P5 · 为什么要保存

<details>
<summary>12　run_app.c* 中的星号消失，能证明程序更新了吗？</summary>

只能说明编辑器不再标记有未保存的改动。还要看本次生成是否成功，以及实际运行的 .exe 路径。

[回到 P5 笔记](notes/05-save.md)　·　回看 [00:11](https://www.bilibili.com/video/BV1Xt411g7jT/?p=5&t=11)

</details>

<details>
<summary>13　关闭时列出项目和多个文件，不确定该保留哪些改动怎么办？</summary>

先取消关闭，逐个检查，再保存要保留的改动。选“不保存”会放弃最后一次保存后的相应更改。

[回到 P5 笔记](notes/05-save.md)　·　回看 [03:35](https://www.bilibili.com/video/BV1Xt411g7jT/?p=5&t=215)

</details>

## P6 · 初学者练习规范

<details>
<summary>14　int count、count = 1 和 &quot;A B&quot; 中的空格都能删吗？</summary>

类型与变量名需要分隔。赋值号两侧的空格主要用于排版。字符串里的空格是数据，删掉会改变输出。

[回到 P6 笔记](notes/06-practice.md)　·　回看 [07:24](https://www.bilibili.com/video/BV1Xt411g7jT/?p=6&t=444)

</details>

<details>
<summary>15　怎样按录像格式化选区？能顺便修正把 == 写成 = 的逻辑问题吗？</summary>

选中代码，依次按 Ctrl+K、Ctrl+F。排版工具无法推断赋值和比较的意图，要用不同输入检查两个分支。

[回到 P6 笔记](notes/06-practice.md)　·　回看 [11:19](https://www.bilibili.com/video/BV1Xt411g7jT/?p=6&t=679)

</details>

## P7 · 软件开发方向与分类

<details>
<summary>16　把“用户登录”画成一张最小通信图，箭头怎么标？</summary>

客户端向服务端发出请求，服务端处理后返回结果，客户端据此更新界面。等待超时也可能是响应没有及时到达。

[回到 P7 笔记](notes/07-directions.md)　·　回看 [08:28](https://www.bilibili.com/video/BV1Xt411g7jT/?p=7&t=508)

</details>

<details>
<summary>17　从商店安装的手机应用内嵌了网页，它到底属于哪一类？</summary>

商店说的是分发渠道，手机说的是平台，内嵌网页说明某部分用了浏览器技术。再按功能判断有没有服务端。

[回到 P7 笔记](notes/07-directions.md)　·　回看 [23:32](https://www.bilibili.com/video/BV1Xt411g7jT/?p=7&t=1412)

</details>

## P8 · 各种语言能实现什么

<details>
<summary>18　两人同时点最后一份餐，禁用前端按钮够吗？</summary>

两人看到的库存都可能是旧值。后端要按提交时的数据处理并发请求，确保最后一份只能成功分配一次，再返回结果。

[回到 P8 笔记](notes/08-languages.md)　·　回看 [04:30](https://www.bilibili.com/video/BV1Xt411g7jT/?p=8&t=270)

</details>

<details>
<summary>19　Dart、Flutter、Visual Studio 各属于哪一层？</summary>

Dart 是编程语言，Flutter 是界面工具包，Visual Studio 是开发环境。选型还要考虑目标平台、外设与维护成本。

[回到 P8 笔记](notes/08-languages.md)　·　回看 [08:56](https://www.bilibili.com/video/BV1Xt411g7jT/?p=8&t=536)

</details>

## P9 · C/S 与 Windows 窗口

<details>
<summary>20　Windows 桌面模板运行后能打开窗口，是否已经验证了 C/S？</summary>

只验证了本地窗口。还需明确客户端向哪个服务发了什么请求，服务如何处理，响应如何影响界面。

[回到 P9 笔记](notes/09-client.md)　·　回看 [01:22](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9&t=82)

</details>

<details>
<summary>21　在 Win32 模板中，想找窗口创建和菜单处理各看哪里？</summary>

从 InitInstance 查主窗口怎样创建并显示，从 WndProc 查菜单等消息如何处理。wWinMain 串起初始化与消息循环。

[回到 P9 笔记](notes/09-client.md)　·　回看 [02:15](https://www.bilibili.com/video/BV1Xt411g7jT/?p=9&t=135)

</details>

## P10 · Frank 的 C 语言教程

<details>
<summary>22　把 int n 的初值从 7 改为 700，sizeof n 会变吗？</summary>

在同一编译环境中类型没有变，占用的字节数不变。用 %d 打印值，用 %zu 打印 sizeof n 的结果。

[回到 P10 笔记](notes/10-learning.md)　·　回看 [07:56](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10&t=476)

</details>

<details>
<summary>23　怎样验证 int 能存的最大值，又避免在最大值上继续加一？</summary>

包含 limits.h，读取 INT_MAX。执行加一之前先确认 n < INT_MAX。试着分别用 INT_MAX 和较小值验证。

[回到 P10 笔记](notes/10-learning.md)　·　回看 [08:04](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10&t=484)

</details>

## P11 · 结束语与独立复习

<details>
<summary>24　源码显示 version 2，朋友仍看到 version 1，按什么顺序查？</summary>

从磁盘重开确认保存，查本次生成结果，核对配置和平台，按输出路径运行，再检查发出去的文件。每一步都要有可见证据。

[回到 P11 笔记](notes/11-review.md)　·　回看 [01:13](https://www.bilibili.com/video/BV1Xt411g7jT/?p=11&t=73)

</details>
