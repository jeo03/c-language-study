#include<stdio.h>
int main()
{
	int aaa[4] = {0,0,0,0};
	int i = 0;
	for(i = 0;i < 4;i++)
	{
		scanf("%d",&aaa[i]);
	}
	int a = 0;
	int b = 0;
	for(a = 0;a< 4-1;a++)
	{
		for(b = 0;b<4-a-1;b++)
		{
			if(aaa[b]<aaa[b+1])
			{
				int temp = aaa[b];
				aaa[b] = aaa[b+1];
				aaa[b+1] = temp;
			}
		}
	}
	for(i = 0;i < 4;i++)
	{
		printf("%d ",aaa[i]);
	}		
	return 0;
}
