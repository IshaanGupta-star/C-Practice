#include <stdio.h>
#include <string.h>
int main()
{
  char a[20]="Hello world";
  strcpy(a+11,"fie");
  printf("%s",a);
  return 0;	
} 