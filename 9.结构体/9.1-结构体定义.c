#include<stdio.h> 

struct person
{
	char name[20];
	int age;
	float height;
};

int main()
{
	struct person a = {"blank",0,0};
	a.age = 20; 
	printf("%d",a.age);
}
