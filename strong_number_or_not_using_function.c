#include<stdio.h>
int strong(int n);
int main()
{
	int n,res;
	printf("enter a number to check");
	scanf("%d",&n);
	res=strong(n);
	if(res==1)
	printf("%d is a strong number",n);
	else
	printf("%d is not a strong number",n);
	return 0;
}
int strong(int n)
{
	int temp,rem,i,fact,sum=0;
	temp=n;
	while(temp>0)
	{
		rem=temp%10;
		fact=1;
		for(i=1;i<=rem;i++)
		{
			fact=fact*i;
		}
		sum=sum+fact;
		temp=temp/10;
	}
	if(sum==n)
	return 1;
	else
	return 0;
}
