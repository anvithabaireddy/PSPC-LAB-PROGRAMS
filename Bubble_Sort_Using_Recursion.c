#include <stdio.h>

void bubble(int a[], int n, int i)
{
    int temp;

    if(n==1)
        return;

    if(i==n-1)
    {
        bubble(a,n-1,0);
        return;
    }

    if(a[i]>a[i+1])
    {
        temp=a[i];
        a[i]=a[i+1];
        a[i+1]=temp;
    }

    bubble(a,n,i+1);
}

int main()
{
    int a[100], n, i;

    printf("enter n:");
    scanf("%d", &n);

    printf("enter array elements:");
    for(i=0; i<n; i++)
        scanf("%d", &a[i]);

    bubble(a,n,0);

    printf("sorted array:");
    for(i=0; i<n; i++)
        printf("%d ", a[i]);

    return 0;
}
