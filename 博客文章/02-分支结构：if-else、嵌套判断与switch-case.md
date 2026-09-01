# 【C语言学习笔记 02】分支结构：if/else、嵌套判断与 switch-case

> 上一篇打好了变量和输入输出的基础，这一篇解决"程序如何做选择"。

## 一、if 条件：找零计算

```c
#include <stdio.h>

int main()
{
    int price = 0;
    int bill  = 0;

    printf("请输入金额：");
    scanf("%d", &price);
    printf("请输入票面：");
    scanf("%d", &bill);

    if (bill >= price) {
        printf("应该找您：%d元", bill - price);
    }
    return 0;
}
```

`if (条件)` 的条件是一个表达式，非 0 即为真。注意原练习里 `return 0;` 写在了 if 花括号内，只有找零成功才结束程序——这里保留了原样，但实际写法建议把 `return` 放到分支外，逻辑更清晰。

## 二、if-else：求两数较大值

```c
#include <stdio.h>

int main()
{
    int a, b;
    printf("请输入两个整数：");
    scanf("%d %d", &a, &b);

    int max = 0;
    if (a > b) {
        max = a;
    } else {
        max = b;
    }
    printf("大的那个数是%d\n", max);
    return 0;
}
```

```mermaid
flowchart TD
    A[输入 a b] --> B{a > b ?}
    B -->|是| C["max = a"]
    B -->|否| D["max = b"]
    C --> E[输出 max]
    D --> E
```

另一种更紧凑的写法是条件运算符（三目运算符）：

```c
int max = (a > b) ? a : b;
```

## 三、另一种分支思路：先减后借位

同一个"计算时间差"问题，除了上一篇"统一换算成分钟"的做法，还可以用分支处理借位：

```c
#include <stdio.h>

int main()
{
    int hour1, minute1;
    int hour2, minute2;

    scanf("%d %d", &hour1, &minute1);
    scanf("%d %d", &hour2, &minute2);

    int ih = hour2 - hour1;
    int im = minute2 - minute1;
    if (im < 0) {      // 分钟不够减，向小时借位
        im = 60 + im;
        ih--;
    }
    printf("时差是%d小时%d分\n", ih, im);
    return 0;
}
```

**两种思路对比**：

| 思路 | 做法 | 特点 |
|------|------|------|
| 统一单位 | 全换算成分钟再拆回 | 无需分支，纯算术 |
| 借位法 | 直接相减，不够就借 | 更接近人工心算习惯 |

同一问题多种解法，是训练编程思维的好方式。

## 四、嵌套判断：求三个数的最大值

```c
#include <stdio.h>

int main()
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    int max = 0;

    if (a > b)
        if (a > c)
            max = a;
        else
            max = c;
    else
        if (b > c)
            max = b;
        else
            max = c;

    printf("the max is %d\n", max);
    return 0;
}
```

```mermaid
flowchart TD
    A{a > b ?} -->|是| B{a > c ?}
    A -->|否| C{b > c ?}
    B -->|是| D["max = a"]
    B -->|否| E["max = c"]
    C -->|是| F["max = b"]
    C -->|否| G["max = c"]
```

**else 的配对规则（重要）**：`else` 总是和它上面**最近的、还未配对的** `if` 配对，与缩进无关。

我在练习时就踩过一个典型的坑：

```c
if (b > c);      // ← 行末多了一个分号！
    max = b;
else             // 编译报错：else 找不到配对的 if
    max = c;
```

单独一个 `;` 是一条**空语句**，它把 `if` 的作用对象变成了"什么都不做"，`else` 就悬空了。**教训：写分支时随手打花括号 `{}`，哪怕只有一行，能避免绝大多数此类错误。**

## 五、switch-case：多路分支

```c
#include <stdio.h>

int main()
{
    int type;
    scanf("%d", &type);
    switch (type) {
    case 1:
        printf("你好");
        break;
    case 2:
        printf("早上好");
        break;
    case 3:
        printf("晚上好");
        break;
    }
    return 0;
}
```

加上 `default` 分支处理意外输入：

```c
#include <stdio.h>

int main()
{
    int a = 0;
    scanf("%d", &a);
    switch (a) {
    case 1:
        printf("1");
        break;
    case 2:
        printf("2");
        break;
    case 3:
        printf("3");
        break;
    default:
        printf("you are a handsome boy");
    }
    return 0;
}
```

### switch 的三条规则

1. **控制表达式必须是整数类型**（int/char/enum），不能是浮点或字符串；
2. **case 后面必须是编译期常量**，不能是变量；
3. **break 不可省略**——忘了 break 会发生"贯穿"（fall-through），继续执行下一个 case 的代码。

```mermaid
flowchart TD
    A[switch type] --> B{type = ?}
    B -->|1| C["printf 你好"] --> G[break 跳出]
    B -->|2| D["printf 早上好"] --> G
    B -->|3| E["printf 晚上好"] --> G
    B -->|其他| F["default 分支"]
```

### switch 与 if-else 如何选择？

| 场景 | 推荐 |
|------|------|
| 判断范围（`score >= 90`） | if-else |
| 按离散值分派（菜单选项、星期几） | switch |
| 分支少于 3 个 | if-else |

## 六、小结

- `if (表达式)` 非零为真；`else` 与最近的未配对 `if` 配对
- 永远用花括号包裹分支体，防止悬空 else 和空语句陷阱
- `switch` 只能按整数值分派，`case` 必须配 `break`，`default` 兜底
- 同一问题可以有多种解法（借位法 vs 统一单位法）

**下一篇**：循环结构——`while`、`do-while`、`for` 与 `break/continue`。
