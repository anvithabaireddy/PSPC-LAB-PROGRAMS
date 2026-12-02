#include<stdio.h>
int main()
{
	int a[100],i,j,n,*p,temp;
	p=a;
	printf("enter no.of array values");
	scanf("%d",&n);
	printf("enter array values");
	for(i=0;i<n;i++)
	{
		scanf("%d",p+i);
	}
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-i-1;j++)
		{
			if(*(p+j)>*(p+j+1))
			{
				temp = *(p+j);
				*(p+j) = *(p+j+1);
				*(p+j+1) = temp;
			}
		}
	}
	printf("sorted array");
	for(i=0;i<n;i++)
	{
		printf("%d",*(p+i));
	}
	return 0;
}
