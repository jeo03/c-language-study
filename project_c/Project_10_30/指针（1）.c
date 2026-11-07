#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>



//&取地址
//int main()
//{
//	int a = 10;
//	printf("%p\n", &a);
//	return 0;
//}

//int main()
//{
//	int a = 10;
//	int* p = &a;
//
//	printf("%d\n", *p);//*是解引用操作符
//	return 0;
//}

//int main()
//{
//	//const int n = 10;
//	//int arr[n];
//	//arr[0] = 1;
//
//	int a = 10;
//	int* pa = &a;
//	int* p2 = NULL;
//
//
//	return 0;
//}

//size_t my_strlen(const char*p)
//{
//	char* start = p;
//	assert(p != NULL);
//	size_t count = 0;
//	while (*p != '\0')
//	{
//		count++;
//		p++;
//	}
//	return count;
//}
//
//int main()
//{
//	char arr[] = "abcdef";
//	size_t len = my_strlen(arr);
//	printf("%zu\n", len);
//
//	return 0;
//}

//void swap(int* p1, int* p2)
//{
//	int tmp = *p1;
//	*p1 = *p2;
//	*p2 = tmp;
//}
//
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	printf("交换前：a = %d b = %d\n", a, b);
//
//	swap(&a, &b);
//	printf("交换后:a = %d b = %d\n", a, b);
//
//	return 0;
//}
