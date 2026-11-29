#include <stdio.h>

int linear(int a[], int n, int key, int i)
{
    if(i==n)
        return -1;

    if(a[i]==key)
        return i;

    return linear(a,n,key,i+1);
}

int main()
{
    int a[100], n, key, i, result;

    printf("enter n:");
    scanf("%d", &n);

    printf("enter array elements:");
    for(i=0; i<n; i++)
        scanf("%d", &a[i]);

    printf("enter key:");
    scanf("%d", &key);

    result=linear(a,n,key,0);

    if(result==-1)
        printf("element not found");
    else
        printf("element found at position %d", result+1);

    return 0;
}
