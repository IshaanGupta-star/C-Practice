#include <stdio.h>
#include <string.h>
int main()
{
	int i=3;
	int p=i++ + ++i;
	printf("%d",p);
	return 0;
}