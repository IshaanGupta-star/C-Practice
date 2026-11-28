#include <string.h>
#include <stdio.h>
int main()
{
	char a[30];
	scanf("%29[^\n]",a);
	char* ptr=strtok(a," ");
	while(ptr=strtok(NULL," "))
	strcat(a,ptr);
	printf("%s",a);
	return 0;
}