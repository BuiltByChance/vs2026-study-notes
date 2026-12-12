# P10 · Frank 的 C 语言教程

[分集原视频 · 20:32](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10)　·　[全课目录](../README.md)

**会在 VS 里运行程序后，下一步学什么？** 这一节演示如何在作者主页找课、比较两套 C 语言教程。讲者用 `int` 的课程目录解释为什么重录。复习时可以把目录里的每个标题改成一道自己能验证的问题。

## 按需要选课

| 回看位置 | 录像里的线索 | 复习时怎么用 |
| --- | --- | --- |
| [00:42](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10&t=42)、[02:28](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10&t=148)、[03:14](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10&t=194) | 从作者主页和投稿找到两套课。旧课标题里有旧版提示，新课标题含“C 语言大师” | 先核对标题和目录。录制时的分集编号和页面状态可能已变 |
| [04:34–06:15](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10&t=274) | 旧课主要供上过课的同学查漏，用比喻讲变量、指针。讲者根据反馈，在重录时补充原理和先后顺序 | 零基础可沿新版顺序学。听懂比喻之后，再用自己的程序说明它解释了什么 |
| [06:23–08:04](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10&t=383) | 对比变量与输出的讲法。新版把 `int` 拆成多个问题，[07:56](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10&t=476) 能看到具体选集 | 用下表检查自己能答到哪一层 |
| [08:40–09:49](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10&t=520) | 录制时新版仍在更新。讲者建议遇到循环、指针等未覆盖的主题时，用旧课临时补充 | 先写下卡住的题目，只补相关内容，再回到原题独立完成 |
| [09:49–10:36](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10&t=589) | 讲者谈到课程时长和学习效果的关系 | 用能否预测输出、解释原因、改写程序衡量进度 |
| [14:38–17:14](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10&t=878)、[19:12–20:22](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10&t=1152) | 展示《IT 学子疑问解读》、投稿与动态，最后谈持续尝试和训练 | 把职业建议当作个人经验。选一个想做的方向，用一项小任务检验自己的兴趣和能力缺口 |

## 把选集标题改成问题

视频在 **[07:56–08:50](https://www.bilibili.com/video/BV1Xt411g7jT/?p=10&t=476)** 展示了另一套课的目录。下面是根据目录整理的自测题，详细语法需要另学。

| 主题 | 合上视频后，试着回答 |
| --- | --- |
| 进制与变量 | 十进制的 7 和二进制的 111 表示的数相同吗？写法会改变变量的类型吗？ |
| 定义与初始化 | `int n = 7;` 中，哪个词指定类型，哪个是名字，哪个给出初值？ |
| 字节与范围 | 把初值从 7 换成 700，变量会多占字节吗？怎样知道这种类型能存的最大整数？ |
| 输出与溢出 | 打印变量的值、打印它的大小，各自用什么格式？如果已经到了最大值，怎样在加一前发现问题？ |

## 补充实验 · 三位数会比一位数多占字节吗？

在一个单独的控制台项目中新建 `probe.c`，保证这次只编译一个 `main`。先预测下面两行输出，再运行。把 `7` 改成 `700`，重新生成并比较两次结果。

```c
#include <limits.h>
#include <stdio.h>

int main(void)
{
    int n = 7;
    printf("value=%d, bytes=%zu\n", n, sizeof n);
    printf("range=[%d, %d]\n", INT_MIN, INT_MAX);
    return 0;
}
```

<details>
<summary>展开核对实验和自测题</summary>

十进制 7 和二进制 111 表示同一个数。这里 `int` 指定变量类型，`n` 是变量名，`7` 是初值。只改为 `700` 后，变化的是 `value`。两次运行的 `bytes` 和 `range` 在同一编译环境下保持一致。

在常用的 Windows MSVC 环境下，第二次通常会看到下面的输出。

```text
value=700, bytes=4
range=[-2147483648, 2147483647]
```

- `%d` 输出 `int` 的值。`sizeof n` 给出其类型占用的字节数，结果类型是 `size_t`，配合 `%zu` 输出。详见 [C 的 sizeof 运算符](https://learn.microsoft.com/zh-cn/cpp/c-language/sizeof-operator-c?view=msvc-180)和 [printf 格式说明](https://learn.microsoft.com/zh-cn/cpp/c-runtime-library/format-specification-syntax-printf-and-wprintf-functions?view=msvc-170)。
- 范围由当前实现的 `<limits.h>` 给出，换环境时重新查证。要让 `n` 加一，先判断 `n < INT_MAX`，只有成立时才执行加法。可以把初值换成 `INT_MAX` 来检查判断条件。参见 [Microsoft C 的整数限制](https://learn.microsoft.com/zh-cn/cpp/c-language/cpp-integer-limits?view=msvc-170)。

</details>

---

[← P9 C/S 与 Windows 窗口](09-client.md)　·　[复习目录](../README.md)　·　[排错速查](../quick.md)　·　[闭卷自测](../review.md)　·　[P11 结束语与独立复习 →](11-review.md)
