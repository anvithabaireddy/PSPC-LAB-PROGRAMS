#include <stdio.h>

void average(int a[], int n)
{
    int i, e_sum=0, o_sum=0;
    int e_count=0, o_count=0;

    for(i=0; i<n; i++)
    {
        if(a[i]%2==0)
        {
            e_sum=e_sum+a[i];
            e_count++;
        }
        else
        {
            o_sum=o_sum+a[i];
            o_count++;
        }
    }

    if(e_count>0)
        printf("Average of even numbers = %.2f",
        (float)e_sum/e_count);
    else
        printf("No even number");

    if(o_count>0)
        printf("\nAverage of odd numbers = %.2f",
        (float)o_sum/o_count);
    else
        printf("\nNo odd numbers");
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

    average(a,n);

    return 0;
}
