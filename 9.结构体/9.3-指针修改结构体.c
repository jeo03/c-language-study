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
	struct person *ptr = &aaa;
	
	ptr->age = 30;
	printf("%d",aaa.age);
	
	return 0;
}
