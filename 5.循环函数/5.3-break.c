#include <stdio.h>

int main()
{
    int i;
    printf("break 演示，i等于5直接结束循环\n");
    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
        {
            break;
        }
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}

#include <stdio.h>

int main()
{
    int i;
    printf("continue 演示，跳过i=5这一轮\n");
    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
        {
            continue;
        }
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}


