#include<stdio.h>
void fibonacci(int x)
{
	int t0=0,t1=1;
	int next,i;
	for(i=0;i<x;i++)
	{
		printf("%d",t0);
		next=t0+t1;
		t0=t1;
		t1=next;
	}
}
    int main()
    {
    	int n;
    	printf("enter number of fibonacci terms:");
    	scanf("%d",&n);
    	fibonacci(n);
    	return 0;
	}
