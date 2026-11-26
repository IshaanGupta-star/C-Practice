#include <stdio.h>
void swap(char a,char b)
{
	char t=a;
	a=b;
	b=t;
}
void rev(char c[],int s)
{
	if(s==0)
    return c[0];
    swap(a[s-1],rev(c,s-1));
}