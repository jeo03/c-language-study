# 【C语言学习笔记 03】循环结构：while、do-while、for 与 break/continue

> 有了变量和分支，程序已经会"算"和"选"了。这一篇让它学会"重复"——循环是算法的发动机。

## 一、while 循环：数位数

统计一个整数有多少位：

```c
#include <stdio.h>

int main()
{
    int x = 352;
    int n = 0;

    while (x > 0) {
        n++;
        x /= 10;                      // 每次砍掉最后一位
        printf("x = %d, n = %d\n", x, n);
    }
    printf("%d\n", n);
    return 0;
}
```

运行过程（x = 352）：

| 轮次 | 操作 | x | n |
|------|------|---|---|
| 1 | `n++; x/=10` | 35 | 1 |
| 2 | `n++; x/=10` | 3 | 2 |
| 3 | `n++; x/=10` | 0 | 3 |
| — | `x>0` 不成立，退出 | 0 | 3 |

**核心套路：`x /= 10` 砍位**。逐位处理整数的每一位，是很多数字类算法（水仙花数、回文数、数字求和）的通用手法。

## 二、while 的经典模式：哨兵循环求平均数

```c
#include <stdio.h>

int main()
{
    int number;
    int sum = 0;
    int count = 0;
    scanf("%d", &number);
    while (number != -1) {           // -1 是"结束输入"的哨兵值
        sum += number;
        count++;
        scanf("%d", &number);        // 循环体内继续读下一个
    }
    printf("%f\n", 1.0 * sum / count);
    return 0;
}
```

三个要点：

1. **先读一次再进循环**（priming read），保证哨兵值能被检测到；
2. **循环体内最后再读一次**，驱动下一轮判断；
3. `1.0 * sum / count`：整数求平均必须先转浮点，否则整数除法会截断小数。

## 三、整数求逆：while 的进阶练习

```c
#include <stdio.h>

int main()
{
    int x = 700;
    int digit;
    int ret = 0;

    while (x > 0) {
        digit = x % 10;              // 取出最后一位
        ret = ret * 10 + digit;      // 拼接到结果末尾
        printf("x=%d, digit=%d, ret=%d\n", x, digit, ret);
        x /= 10;                     // 砍掉最后一位
    }
    printf("%d", ret);
    return 0;
}
```

以 `x = 123` 为例的执行轨迹：

| 轮次 | digit | ret = ret*10+digit | x |
|------|-------|--------------------|---|
| 1 | 3 | 3 | 12 |
| 2 | 2 | 32 | 1 |
| 3 | 1 | 321 | 0 |

`ret = ret*10 + digit` 是**数字拼接**的标准写法，正序拆位和倒序拼接全靠它。回文数判断 = 原数 == 求逆结果。

## 四、do-while：猜数字游戏

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand((unsigned int)time(0));       // 用当前时间做随机数种子
    int number = rand() % 100 + 1;      // 生成 1~100 的随机数
    int count = 0;
    int a = 0;

    printf("我已经想好了1到100之间的数");
    do {
        printf("\n猜猜这个1到100之间的数：");
        scanf("%d", &a);
        count++;

        if (a > number) {
            printf("你猜的数大了");
        } else if (a < number) {
            printf("你猜的数小了");
        }
    } while (a != number);

    printf("\n太好了，你用了%d次就猜到了答案", count);
    return 0;
}
```

```mermaid
flowchart TD
    A["srand + rand 生成随机数"] --> B["读入猜测 a"]
    B --> C{a 与 number 比较}
    C -->|a > number| D["提示: 猜大了"] --> E{a != number ?}
    C -->|a < number| F["提示: 猜小了"] --> E
    C -->|a == number| G["输出次数, 结束"]
    E -->|是, 回到循环头| B
```

**while 与 do-while 的区别**：

- `while`：先判断后执行，循环体可能一次都不执行
- `do-while`：先执行后判断，**至少执行一次**——猜数字必须先猜一次才能判断，所以用 do-while 最自然

**随机数三件套**（需 `#include <stdlib.h>` 和 `#include <time.h>`）：

```c
srand((unsigned int)time(0));   // 种子：不设则每次运行随机序列相同
rand() % 100 + 1;               // rand()%N 取余得到 0~N-1，+1 平移到 1~N
```

## 五、for 循环：阶乘

```c
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int fact = 1;
    int i;
    for (i = 1; i <= n; i++) {
        fact *= i;
    }
    printf("%d != %d\n", n, fact);
    return 0;
}
```

`for (初始化; 条件; 步进)` 只是 `while` 的语法糖：

```mermaid
flowchart TD
    A["i = 1（只执行一次）"] --> B{"i <= n ?"}
    B -->|是| C["fact *= i"]
    C --> D["i++"] --> B
    B -->|否| E["输出 fact"]
```

**累乘器初值是 1，累加器初值是 0**——因为 1 乘任何数不变，0 加任何数不变。选错初值结果全错。

## 六、break 与 continue

```c
#include <stdio.h>

int main()
{
    int i;
    printf("break 演示，i等于5直接结束循环\n");
    for (i = 1; i <= 10; i++) {
        if (i == 5) {
            break;              // 直接跳出整个循环
        }
        printf("%d ", i);
    }
    printf("\n");

    printf("continue 演示，跳过i=5这一轮\n");
    for (i = 1; i <= 10; i++) {
        if (i == 5) {
            continue;           // 跳过本轮剩余语句，进入下一轮
        }
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
```

输出：

```text
break 演示，i等于5直接结束循环
1 2 3 4
continue 演示，跳过i=5这一轮
1 2 3 4 6 7 8 9 10
```

| 关键字 | 效果 |
|--------|------|
| `break` | 立即终止**所在的那层循环** |
| `continue` | 结束**本轮**，跳到步进语句进入下一轮 |

### 嵌套循环中 break 只跳一层

```c
while (1) {                     // 外层
    scanf("%d", &i);
    while (i <= 10) {           // 内层
        scanf("%d", &j);
        if (j == 0) {
            break;              // 只跳出内层 while，外层继续
        }
        printf("%d\n", i);
        i++;
    }
    i = 0;
    printf("已跳出最小循环\n");
}
```

break 无法一次跳出多层循环；如需从深层直接退出，通常用标志变量或把循环封到函数里用 `return`。

## 七、小结

- 数字逐位处理三板斧：`%10` 取位、`/10` 砍位、`ret*10+digit` 拼接
- 哨兵循环：先读一次 + 循环尾再读一次
- while 先判后做，do-while 至少做一次
- 累加器初值 0，累乘器初值 1
- break 跳出本层循环，continue 跳过本轮；嵌套时 break 只作用于一层

**下一篇**：循环应用与入门算法——素数判断、最大公约数、交错级数求和与枚举法。
