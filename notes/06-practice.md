# P6 · 初学者练习规范

[分集原视频 · 12:21](https://www.bilibili.com/video/BV1Xt411g7jT/?p=6)　·　[全课目录](../README.md)

**离开自动补全后，能不能独立写出一段结构完整、别人也能读懂的 C 代码？** 这节课将输入顺序放慢，便于检查括号、引号、空格和缩进。

## 第一遍 · 暂时少看提示，写出程序骨架

**[00:11–02:18](https://www.bilibili.com/video/BV1Xt411g7jT/?p=6&t=11)** 课程先回顾单独分享 `.c` 给初学者带来的困难，再谈不同开发工具的提示差异。可以用 VS 写程序，也要能在提示很少的环境中识别缺失的符号。

| 时间 | 跟练动作 | 自查 |
| --- | --- | --- |
| **[02:56–03:22](https://www.bilibili.com/video/BV1Xt411g7jT/?p=6&t=176)** | 用 `Win+空格` 切换到可输入英文半角符号的键盘布局，先写 `#include <>`，再填 `stdio.h` | 头文件名是 `stdio.h`，尖括号要配对 |
| **[03:30–04:21](https://www.bilibili.com/video/BV1Xt411g7jT/?p=6&t=210)** | 先写 `int main()`，把光标移回括号内填 `void`，再写函数体的 `{}` | 若 VS 自动补出了右括号，移过它即可，最后只留一对 |
| **[04:30–05:09](https://www.bilibili.com/video/BV1Xt411g7jT/?p=6&t=270)** | 在大括号内换行，用 `Tab` 调整缩进，先写末尾的 `return 0;` | 将光标移到它上面，留出写程序主体的位置 |
| **[05:15–06:12](https://www.bilibili.com/video/BV1Xt411g7jT/?p=6&t=315)** | 先完成 `printf();`，移回括号内写成 `printf("");`，最后填文字和 `\n` | `Shift` 加字母可临时输入大写。换行符用反斜杠，双引号包住字符串，分号放在右括号之后 |

课堂示例打印 `HelloWorld!`。复习时改用自己的词，手敲一次，再对照下一段代码。

## 第二遍 · 区分语法和排版

**[07:24–10:26](https://www.bilibili.com/video/BV1Xt411g7jT/?p=6&t=444)** 视频依次用 `if`、变量初始化、数组和 `for` 说明空格。判断一个空格能否省略，可以先问去掉它会不会把两个词粘成一个。

| 例子 | 判断 |
| --- | --- |
| `int count` 与 `intcount` | 前者是类型和变量名，后者变成了一个标识符，两者含义不同 |
| `int count=1;` 与 `int count = 1;` | 都能表示同样的初始化，课程推荐两边留空格 |
| `if(count == 1)` 与 `if (count == 1)` | 都能表示同样的条件，课程推荐关键字后留空格 |
| `"A B"` 与 `"AB"` | 字符串里的空格会影响实际输出，不能当作排版随意删掉 |

## 第三遍 · 自测与格式化

**[10:51–11:19](https://www.bilibili.com/video/BV1Xt411g7jT/?p=6&t=651)** 讲师故意打乱一段含 `while (1)` 的代码，再全选并格式化。该示例中的循环没有退出条件。下面的练习改用有明确终点的代码，方便实际运行。

先在新练习项目中手写一个程序，令整数 `count` 的初值为 1，只在它等于 1 时打印 `Review 1` 并换行。把缩进打乱后，按视频的顺序恢复排版，最后保存、生成、运行。若将初值改为 2，输出会怎样？

<details>
<summary>展开核对代码、快捷键和输出</summary>

```c
#include <stdio.h>

int main(void)
{
    int count = 1;

    if (count == 1)
    {
        printf("Review %d\n", count);
    }

    return 0;
}
```

- 单击代码编辑区，先按 `Ctrl+A` 全选，再依次按 `Ctrl+K`、`Ctrl+F`，格式化选中的内容。两组组合键有先后顺序。若只选几行，就只处理选区。
- **补充**　可直接依次按 `Ctrl+K`、`Ctrl+D` 格式化整个文档。快捷键受键盘方案影响，具体可查 [Visual Studio 默认快捷键](https://learn.microsoft.com/zh-cn/visualstudio/ide/default-keyboard-shortcuts-in-visual-studio)。
- 初值为 1 时，程序输出一行 `Review 1`。改成 2 并重新生成后，条件不成立，程序正常结束且没有输出。
- 检查 `int count = 1;` 中的初始化和 `count == 1` 中的比较。若把后者误写成 `count = 1`，程序会给变量赋值并使条件成立。格式化工具无法判断你想写的是哪种逻辑。

</details>

---

[← P5 为什么要保存](05-save.md)　·　[复习目录](../README.md)　·　[排错速查](../quick.md)　·　[闭卷自测](../review.md)　·　[P7 软件开发方向与分类 →](07-directions.md)
