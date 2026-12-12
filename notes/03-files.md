# P3 · 编写多个文件

[分集原视频 · 05:50](https://www.bilibili.com/video/BV1Xt411g7jT/?p=3)　·　[全课目录](../README.md)

**一个控制台程序可以由多个 `.c` 文件组成，但参与这次链接的代码只能定义一个 `main`。** 判断有无冲突时，先问哪些文件会被一起生成到同一个 `.exe`。打开了几个编辑器标签页与此无关。

## 从两行报错还原现场

| 时间 | 课堂操作 | 应当看懂什么 |
| --- | --- | --- |
| **[00:18–00:49](https://www.bilibili.com/video/BV1Xt411g7jT/?p=3&t=18)** | 在已有 `test.c` 的项目里添加 `test2.c`，两个文件各有 `main`，分别准备打印 `Hello` 和 `Hi` | 两个练习同时加入了一个可执行项目 |
| **[00:55–01:07](https://www.bilibili.com/video/BV1Xt411g7jT/?p=3&t=55)** | VS 询问是否运行上次生成成功的版本 | 保持「不再显示此对话框」未勾选，选「否」并查看本次错误。选「是」可能又看到旧的 `Hello` |
| **[01:16](https://www.bilibili.com/video/BV1Xt411g7jT/?p=3&t=76)** | 错误列表显示 `LNK2005` 和 `LNK1169` | 先从第一行找重复的符号 `main`，再找关联的 `test.obj`、`test2.obj` |
| **[01:47–01:57](https://www.bilibili.com/video/BV1Xt411g7jT/?p=3&t=107)** | 讨论把其中一个函数改名为 `main2` | 改名后的函数需要显式调用，程序不会自动轮流执行两个练习 |

**补充理解**　编译器先把每个源文件分别编译成目标文件（`.obj`），链接器再把它们组合成程序。两个文件单独编译都可能成功，组合时才暴露出重名定义。微软对 [LNK2005](https://learn.microsoft.com/zh-cn/cpp/error-messages/tool-errors/linker-tools-error-lnk2005?view=msvc-170) 的说明也提到后续的 `LNK1169`。遇到这组错误时，要看具体符号名，其他函数和全局变量也可能重名。

## 要做两道独立练习，怎样切换？

1. **[02:09–02:37](https://www.bilibili.com/video/BV1Xt411g7jT/?p=3&t=129)** 在解决方案资源管理器里选中旧练习 `test.c`，调出移除确认框。选 **Remove（移除）**，让项目暂时不再包含这个文件。
2. **[02:49–03:08](https://www.bilibili.com/video/BV1Xt411g7jT/?p=3&t=169)** 去 Windows 文件资源管理器验证 `test.c` 仍在磁盘。回到 VS 生成并运行，此时只剩 `test2.c` 提供入口，预期看到 `Hi`。
3. **[03:42–03:49](https://www.bilibili.com/video/BV1Xt411g7jT/?p=3&t=222)** 视频对 `test2.c` 演示了 **Delete（删除）**，它会删除磁盘上的文件。自己复习时也用 Remove 即可保留两份练习。
4. **[05:20–05:42](https://www.bilibili.com/video/BV1Xt411g7jT/?p=3&t=320)** 切回第一题时，先移除第二题，再右键项目，选「添加 → 现有项」（Add → Existing Item），选回原来的 `test.c`。「新建项」会创建另一个文件。

**[04:05–04:43](https://www.bilibili.com/video/BV1Xt411g7jT/?p=3&t=245)** 另一种做法是为不同练习新建独立项目。每个可执行项目可以各有一个 `main`。若两题以后都要经常运行，用独立项目能省去反复移除和添加文件的步骤。

## 补充练习 · 让两个文件一起工作

新建一个空的 C/C++ 控制台项目，加入下面两个 `.c` 文件。确保模板没有额外生成另一个 `main`。先预测输出，再说明为什么两个文件可以一起生成。如果只移除 `twice.c`，还会报入口重复吗？

**`app.c`**

```c
#include <stdio.h>

int twice(int value);

int main(void)
{
    printf("%d\n", twice(21));
    return 0;
}
```

**`twice.c`**

```c
int twice(int value)
{
    return value * 2;
}
```

<details>
<summary>展开核对运行结果及故障原因</summary>

程序输出 `42`。`app.c` 提供唯一的 `main`，并声明、调用 `twice`。`twice.c` 提供 `twice` 的函数定义。

只移除 `twice.c` 后，`app.c` 中还留着声明和调用，链接器却找不到函数实现，通常会提示「无法解析的外部符号」。这次应把实现文件作为「现有项」加回来。函数重复定义时则要找出多出来的那份定义。

</details>

---

[← P2 打开工程文件](02-project.md)　·　[复习目录](../README.md)　·　[排错速查](../quick.md)　·　[闭卷自测](../review.md)　·　[P4 分享程序 →](04-share.md)
