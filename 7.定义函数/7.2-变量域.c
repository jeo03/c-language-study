#include<stdio.h>

int b = 6; 

int x(int i,int j );

int main()
{
	int a = 0;
	a = x(10,6);
	printf("\r\n 输出：%d \r\n",a);
	
	return 0;
}



int x(int i,int j)//无返回值 
{
	b = i;
	i = i * 10;
	return i + j;
}
