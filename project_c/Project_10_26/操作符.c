#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//int main()
//{
//	int a = -10;
//	int b = a << 1;
//	printf("b = %d\n", b);
//	printf("a = %d\n", a);
//
//	return 0;
//}

////例题：不能创建临时变量，实现两个整数的交换
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//
//	//a = a + b;
//	//b = a - b;
//	//a = a - b;
//
//	a = a ^ b;
//	b = a ^ b;
//	a = a ^ b;
//	//异或^交换律
//	printf("a = %d\nb = %d\n", a, b);
//	return 0;
//}

////例题：求一个整数存储在内存中的二进制中1的个数
//int main()
//{
//	int num = 0;
//	int count = 0;
//	scanf("%d", &num);
//	//while (num)
//	//{
//	//	if ((num & 2) == 1)
//	//		count++;
//	//	num /= 2;
//	//}
//
//	//int i = 0;
//	//for (i = 0;i <= 32;i++)
//	//{
//	//	if (((num >> i) & 1) == 1)
//	//		count++;
//	//}
//
//	printf("%d\n", count);
//	return 0;
//}

struct student
{
	char name[20];
	int age;
	float score;	
};s6, s7, s8;
//
//struct book
//{
//	char name[20];
//	int price;
//	float id;
//};
//
//struct student s3;
//
//int main()
//{
//	struct student s1 = { "list",18,85.5f };
//	struct student s2 ={ .score = 65.5f,.age = 12,.name = "xiao" };
//
//	printf("%s %d %.1f\n", s1.name, s1.age, s1.score);
//	return 0;
//}
//
////结构体访问初始化

//int main()
//{
//	int a = 1;
//	if (*(char*)&a == 1)
//	{
//		printf("小端\n");
//	}
//	else
//	{
//		printf("大端\n");
//	}
//
//	return 0;
//}

//int main()
//{
//	char a = 1;
//	signed char b = -1;
//	unsigned char c = -1;
//
//	printf("a = %d,b = %d,c = %d", a, b, c);
//
//	return 0;
//}

//int main()
//{
//	char a = -128;
//	printf("%u\n", a);
//	//100000000000000001000000
//	//111111111111111110111111
//	//111111111111111111000000
//	
//	//111111111111111110000000 - a
//	return 0;
//}

//有符号char的取值范围是:-128~127
//int main()
//{
//	char a = 128;
//
//	printf("%u\n", a);
//
//	return 0;
//}

int main()
{
	int a[4] = { 1,2,3,4 };
	int* ptr1 = (int*)(&a + 1);
	int* ptr2 = (int*)((int)a + 1);

	printf("%x, %x", ptr1[-1], *ptr2);

	return 0;
}



