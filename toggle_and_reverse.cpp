#include <stdio.h>
#include <string.h>
int main()
{
  printf("Enter a string\n");
  char a[40],b[40]={0};
  fgets(a,40,stdin);
  int n=strlen(a),i,j;
  for(i=n-1,j=0;i>=0;i--,j++)
  {
  	char big;
  	if(a[i]>'a'&&a[i]<'z')
  	big=a[i]-32;
  	else
  	big=a[i];
  	b[j]=big;
  }
  printf("original: %s",a);
  printf("original: %s",b);
  return 0;
} 