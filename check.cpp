#include <stdio.h>
#include <string.h>
void remove(char* s)
{
	char a[strlen(s)]={0};
	char* ptr=strtok(s," ");
	while(ptr!=NULL)
	{
		strcat(a,ptr);
		ptr=strtok(NULL," ");
	}
	strcpy(s,a);
}
int main()
{
	char a[40];
	scanf("%39[^\n]",a);
	getchar();
	remove(a);
	printf("%s",a);
	return 0;
}