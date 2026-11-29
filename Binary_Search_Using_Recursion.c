#include <stdio.h>

int binary(int a[], int low, int high, int key)
{
    int mid;

    if(low>high)
        return -1;

    mid=(low+high)/2;

    if(a[mid]==key)
        return mid;
    else if(key<a[mid])
        return binary(a,low,mid-1,key);
    else
        return binary(a,mid+1,high,key);
}

int main()
{
    int a[100], n, key, i, result;

    printf("enter the number of elements:");
    scanf("%d", &n);

    printf("enter array elements in sorted order:");
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("enter the element to search:");
    scanf("%d", &key);

    result=binary(a,0,n-1,key);

    if(result==-1)
        printf("element not found");
    else
        printf("element found at position %d", result+1);

    return 0;
}
