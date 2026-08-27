#include<stdio.h>

int calculate(int i) 
{
	i = i + 10;
	return i;
}

int main()
{
	int a = 0;
	a = calculate(10);
	printf("\r\n Êä³ö£º%d\r\n",a);
	printf("\r\n Êä³ö£º%d\r\n",calculate(10));
	return 0;
	
}
