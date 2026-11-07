#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>

//test()
//{
//	printf("hehe\n");
//}
//
//
//int main()
//{
//	test();
//	int arr[10] = { 0 };
//	int i = 0;
//	for (i = 0;i < 10;i++)
//	{
//		arr[i] = i;
//	}
//	for (i = 0;i < 10;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}

int main()
{
	int n = 0;
	int ret = 1;
	int sum = 0;
	for(n = 1;n <= 3;n++)
	{
		ret = 1;
		for (int i = 1;i <= n;i++)
		{
			ret *= i;
		}
		sum += ret;
	}

	printf("%d\n", ret);
	printf("%d\n", sum);
	return 0;
}
