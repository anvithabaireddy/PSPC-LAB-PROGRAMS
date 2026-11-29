#include<stdio.h>
int main()
{
	int a[100],l,s,h,n,i,mid;
	printf("enter number of elements in array\n");
	scanf("%d",&n);
	printf("enter %d elements to array\n",n);
	for(i=0;i<n;i++)
    {
    	scanf("%d",&a[i]);
	}
	printf("enter elements to search\n");
	scanf("%d",&s);
	l=0;
	h=n-1;
	while(l<=h)
	{
		mid=(l+h)/2;
		if(s==a[mid])
		{
			printf("%d is found at %d position\n",s,mid+1);
			break;
		}
		else if(s>a[mid])
		  l=mid+1;
		else
		 h=mid-1;  
	}
	if(l>h)
	{
		printf("element not found\n");		
	}
	return 0;
}
