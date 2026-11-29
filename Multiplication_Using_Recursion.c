#include <stdio.h>

int multiply(int a, int b)
{
    if(b==0)
        return 0;
    else if(b>0)
        return a+multiply(a,b-1);
    else
        return -multiply(a,-b);
}

int main()
{
    int a, b, result;

    printf("enter two numbers:");
    scanf("%d%d", &a, &b);

    result=multiply(a,b);

    printf("multiplication = %d", result);

    return 0;
}
