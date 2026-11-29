#include <stdio.h>

void even(int a[], int n)
{
    int i;

    printf("even position numbers:");

    for(i=0; i<n; i++)
    {
        if(i%2==1)
            printf("%d", a[i]);
    }
}

void odd(int a[], int n)
{
    int i;

    printf("\nodd position numbers:");

    for(i=0; i<n; i++)
    {
        if(i%2==0)
            printf("%d", a[i]);
    }
}

int main()
{
    int a[100], n, i;

    printf("enter the number of elements:");
    scanf("%d", &n);

    printf("enter array elements:");
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    even(a,n);
    odd(a,n);

    return 0;
}
