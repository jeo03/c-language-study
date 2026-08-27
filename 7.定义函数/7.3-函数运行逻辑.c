#include<stdio.h>

int calculate(float i)
{
	float k = 0;
	printf("\r\n 参数的指是:%.3f \r\n",i);
	k = i/10;
	printf("k = %.3f \r\n",k);
	return k;
}

int main()
{
	int a = 0;
	a = calculate(123);
	printf("\r\n output1: %d\r\n",a);
	printf("\r\n output2: %d\r\n",calculate(1234));
	return 0;
}
