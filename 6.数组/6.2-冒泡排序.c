#include<stdio.h>
int main()
{
	int i = 0;
	int k = 0;
	int j = 0;
	int num[5] = {4,3,5,7,2};
	for( i = 0;i<5-1;i++)
	{
		for( j = 0;j < 5-i-1;j++)
		{
			if(num[j]<num[j+1])
			{
				int temp = num[j];
				num[j] = num[j+1];
				num[j+1] = temp;
			}
		}
	}
	for( k = 0;k<5;k++)
	{
		printf("%d",num[k]);
	}
	return 0;
}
