#include<stdio.h>

int main()
{
	int aaa = 0;
	int *ptr = &aaa;
	
	*ptr = 6;
	
	printf("\r\n output: %d\r\n",*ptr);
	
	return 0;
}




