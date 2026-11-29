#include<stdio.h>
int min(int a[],int n)
{
	int x=a[0],i;
	for(i=1;i<n;i++)
	{
		if(x>a[i])
		x=a[i];
	}
	return x;
}
int max(int a[],int n)
{
	int x=a[0],i;
	for(i=1;i<n;i++)
	{
		if(x<a[i])
		x=a[i];
	}
	return x;
}
int main()
{
	int a[100],n,i;
	printf("enter number of array values\n");
	scanf("%d",&n);
	printf("enter array values\n");
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	printf("the min value=%d\n",min(a,n));
	printf("the max value=%d\n",max(a,n));
	return 0;
}
