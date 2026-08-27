#include<stdio.h>
int main()
{
	int x;
	scanf("%d",&x);
	
	int i;
	int isprime = 1;  //x是素数 
	for(i=2;i<x;i++)
	{
		if(x%i==0){
			printf("不是素数\n");
		}
	} 
	if(isprime == 1){
		printf("是素数\n");
	}else{
		printf("不是素数\n");
	}
	return 0;
}
