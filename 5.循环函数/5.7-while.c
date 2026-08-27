#include<stdio.h>
int main()
{
	int i = 0;
	int j = 0;
	while(1)
	{
		scanf("%d",&i);
		while(i<=10)
		{
			printf("输入第二个数（小循环内）:");
			scanf("%d",&j);
			if(j == 0)
			{
				break;
			}
			printf("%d\n",i);
			i++;
		}
		i = 0;
		printf("i已充值（已跳出最小循环）\r\n");
	 } 
	 printf("end已跳出最大循环");
	 
	 return 0; 
 } 
