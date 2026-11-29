#include<stdio.h>
void prime(int n)
{
	int i,count =0;
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		{
			count++;
		}
	}
	if(count==2)
	printf("prime number\n",n);
	else
	printf("not a prime number\n",n);
}
int main()
{
	int n;
	printf("enter a number to check");
	scanf("%d",&n);
	prime(n);
	return 0;
}
