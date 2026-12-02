#include<stdio.h>
int main()
{
	int a[100],i,n,*p,key;
	p=a;
	printf("enter number of array values");
	scanf("%d",&n);
	printf("enetr array elements");
	for(i=0;i<n;i++)
{
	scanf("%d",p+i);
}
    printf("enter the key element to search");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
    	if(*(p+i)==key)
    	{
    		printf("elements found at %d location",i);
    		break;
		}
	}
	if(i==n)
	{
		printf("element not found at location");
	}
	return 0;
}
