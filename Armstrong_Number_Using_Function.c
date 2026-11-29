#include <stdio.h>
int armstrong(int n)
{
    int rem, sum=0, temp;
    temp=n;
    while(n>0)
    {
        rem=n%10;
        sum=sum+rem*rem*rem;
        n=n/10;
    }
    if(sum==temp)
        return 1;
    else
        return 0;
}
int main()
{
    int n, result;
    printf("enter a number");
    scanf("%d", &n);
    result=armstrong(n);
    if(result==1)
        printf("%d is an Armstrong number",n);
    else
        printf("%d is not an Armstrong number",n);
    return 0;
}
