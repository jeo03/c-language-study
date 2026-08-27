#include<stdio.h>

int main()
{
	int aaa[10];
	int *ptr = &aaa[0];
	
	*ptr = 6;
	ptr = ptr + 1;
	*ptr = 7;
	
	printf("\r\n output: %d\r\n",*ptr);
	
	return 0;
}




