#include<stdio.h> 

struct person
{
	char name[20];
	int age;
	float height;
};

void xxx(struct person ddd)
{
	printf("name: %s",ddd.name);
}

int main()
{
	struct person aaa = {"asdf",0,0};
	aaa.age = 20;
	xxx(aaa);
	
	return 0;
}
