//指针的作用：可以直接往内存（寄存器）中读写数据
//常用来访问结构体和传递参数 
#include<stdio.h>
int main() 
{
	char x = 'a';
	char *zhizhen = &x;
	
	*zhizhen = 'b';
	printf("输出:%c\r\n",*zhizhen);	
	return 0;
}


