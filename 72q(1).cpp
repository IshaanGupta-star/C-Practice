#include <stdio.h>
int sml(int a,int b)
{
	if(a<=b)
	return a;
	else
	return b;
}
int smallest(int a[],int n)
{
	if(n==0)
	return a[0];
	return sml(smallest(a,n-1),a[n-1]);
}
int grtr(int a,int b)
{
	if(a>=b)
	return a;
	else
	return b;
}
int large(int a[],int n)
{
	if(n==0)
	return a[0];
	return grtr(large(a,n-1),a[n-1]);
}
float sum(int a[],int n)
{
	if(n==0)
	return 0;
	return a[n-1]+sum(a,n-1);
}
int main()
{
	printf("Enter the value of N\n");
	int n;
	scanf("%d",&n);
	if(n<=0)
	{
	printf("invalid input");
	return 1;
    }
	int a[n];
	printf("enter %d integers\n",n);
	for(int i=0;i<n;i++)
	scanf("%d",&a[i]);
	float s=sum(a,n);
	printf("Sum=%d\nAverage=%.2f\nGreaetst=%d\nSmallest=%d",(int)s,s/n,large(a,n),smallest(a,n));
	return 0;
}