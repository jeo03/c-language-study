#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

//int main()
//{
//	double r = sqrt(1024);
//	printf("%f\n", r);
//
//	return 0;
//}

//int is_leap_year(int y)
//{
//	if ((y % 4 == 0) && (y % 100 != 0))
//		return 1;
//	else
//		return 0;
//}
//
//int main()
//{
//	int year = 0;
//	scanf("%d", &year);
//	if (is_leap_year(year) == 1)
//		printf("闰年\n");
//	else
//		printf("不是闰年\n");
//
//	return 0;
//}

//void set_arr(int arr2[10], int sz2)
//{
//	int i = 0;
//	for (i = 0;i < sz2;i++)
//	{
//		arr2[i] = -1;
//	}
//}
//
//void print_arr(int arr2[10],int sz2)
//{
//	int i = 0;
//	for (i = 0;i < sz2;i++)
//	{
//		printf("%d ", arr2[i]);
//	}
//	printf("\n");
//}
//int main()
//{
//	int arr[10] = { 0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//
//	set_arr(arr, sz);
//
//	print_arr(arr, sz);
//	return 0;
//}
//31 28 31 30 31 30 31 31 30 31 30 31
#include<stdbool.h>
//bool is_leap_year(int y)
//{
//	if ((y % 4 == 0) && (y % 100 != 0) || y % 400 == 0)
//		return true;
//	else
//		return false;
//}
//
//
//int get_days_of_month(int y, int m)
//{
//	int days[] = {0, 31,28,31,30,31,30,31,31,30,31,30,31 };
//	int d = days[m];
//	if (is_leap_year(y) && m == 2)
//		d += 1;
//	return d;
//
//}
//
//int main()
//{
//	int year = 0;
//	int month = 0;
//	scanf("%d%d", &year, &month);
//	int day = get_days_of_month(year, month);
//
//	printf("%d\n", day);
//
//	return 0;
//
//}

//int main()
//{
//	size_t len = strlen("abcdef");
//	printf("%zu\n", strlen("abcdef"));
//
//	return 0;
//}


#include"add.h"

int main()
{
	int a = 0;
	int b = 0;

	scanf("%d%d", &a,&b);
	int c = add(a, b);
	printf("%d\n", c);

	return 0;
}