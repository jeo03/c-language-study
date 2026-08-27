#include<stdio.h>
int main()
{
	int num = 5;
	int i = 0;
	int count = 0;
	while(1)
	{
		scanf("%d",&i);
		system("cls");
		if(i<num)
		{
			printf("guess small\n");
		}
		else if(i>num)
		{
			printf("guess big\n");
		}
		else if(i == num)
		{
			printf("true\n4");
			break;
		}
	}
	
	return 0;
}
