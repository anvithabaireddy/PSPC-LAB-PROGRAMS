#include <stdio.h>

int sum(int a[], int n)
{
    int i, total=0;

    for(i=0; i<n; i++)
    {
        total=total+a[i];
    }

    return total;
}

int main()
{
    int a[100], n, i, result;

    printf("enter the number of elements:");
    scanf("%d", &n);

    printf("enter array elements:");
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    result=sum(a,n);

    printf("sum of array elements = %d", result);

    return 0;
}
