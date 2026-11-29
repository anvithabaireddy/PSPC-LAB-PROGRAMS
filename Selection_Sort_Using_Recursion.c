#include <stdio.h>
void selection(int a[], int n, int i, int min)
{
    int temp;
    if(n==1)
        return;
    if(i==n-1)
    {
        temp=a[0];
        a[0]=a[min];
        a[min]=temp;
        selection(a+1,n-1,1,0);
        return;
    }
    if(a[i]<a[min])
        min=i;
    selection(a,n,i+1,min);
}
int main()
{
    int a[100], n, i;
    printf("enter n value:");
    scanf("%d", &n);
    printf("enter array elements:");
    for(i=0; i<n; i++)
        scanf("%d", &a[i]);
    selection(a,n,1,0);
    printf("sorted array:");
    for(i=0; i<n; i++)
        printf("%d ", a[i]);
    return 0;
}
