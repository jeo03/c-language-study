#include<stdio.h> 

struct address
{
	int num;
	int num2;
} ;


struct person
{
	char name[20];
	int age;
	float height;
	struct address bbb;
};

void xxx(struct person ddd)
{
	printf("name: %s",ddd.name);
}

int main()
{
	struct person aaa = {"asdf",0,0,{0,0}};
//	struct person *ptr = &aaa;
	aaa.bbb.num = 6;
//	ptr->age = 30;
//	printf("%d",aaa.age);
	printf("%d",aaa.bbb.num);
	
	return 0;
}
