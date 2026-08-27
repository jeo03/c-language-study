#include<stdio.h>

void xxx(char *p)
{
	strcpy(p,"bbb");
}

int main()
{
	char aaa[10] = "aaaaa";
	xxx(aaa);
	printf("\r\n output: %s\r\n",aaa);
	
	return 0;
} 






