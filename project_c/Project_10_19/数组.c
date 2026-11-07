#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//int main()
//{
//	int math[20];
//	char ch[10];
//	double weight[30];
//	int data[5] = { 1,2,3,4,5 };
//
//	return 0;
//}

//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,7,8,9,10 };

	//printf("%d\n", arr[0]);
	//arr[0] = 10;  //一维数组的修改
	//printf("%d\n", arr[0]);

	//int i = 0;
	//for (i = 0;i < 10;i++)
	//{
	//	printf("%d\n", arr[i]);
	//}
	////修改数组的内容
	//for (i = 0;i < 10;i++)
	//{
	//	arr[i] = -i + 1;
	//	printf("%d\n", arr[i]);
	//}

	//int main()
	//{
	//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };

	//	int i = 0;
	//	for (i = 0;i < 10;i++)
	//	{
	//		printf("&arr[%d] = %p\n", i, &arr[i]);

	//	}
	//	return 0;
	//}
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9 };
//	printf("%zu\n", sizeof(arr));
//	printf("%zu\n", sizeof(arr[0]));
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int i = 0;
//	for (i = 0;i < sz;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//
//	return 0;
//}

//int main()
//{
//	int arr[3][5];
//	double data[2][8];
//	int arr2[3][5] = { { 2,3 },{ 1,2,3 },{ 2,4,6 } };
//
//
//
//	return 0;
//}

int main()
{
	int arr[3][5] = { 1,2,3,4,5,61,2,3,3,4,3,4,5,6,1 };
	int i = 0;
	for (i = 0;i < 3;i++)
	{
		int j = 0;
		for (j = 0;j < 5;j++)
		{
			printf("%d ", arr[i][j]);
		}
		printf("\n");
	}
	return 0;
}




