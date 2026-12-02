#include<stdio.h>
int main()
{
	int a[10],i,*p;
	p=a;
	printf("enter array values");
	for(i=0;i<10;i++)
	{
		scanf("%d",p+i);
	}
	printf("the array values are");
	for(i=0;i<10;i++)
	{
		printf("%d ",*(p+i));
	}
	return 0;
}
