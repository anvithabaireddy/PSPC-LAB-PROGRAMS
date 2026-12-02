#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n,i,*p,key;
    int l=0,h,mid;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    p=(int*)malloc(n*sizeof(int));
    if(p==NULL)
    {
        printf("Memory allocation failed");
        return 0;
    }
    printf("Enter elements in sorted order:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",(p+i));
    }
    printf("Enter key: ");
    scanf("%d",&key);
    h=n-1;
    while(l<=h)
    {
        mid=(l+h)/2;

        if(*(p+mid)==key)
        {
            printf("Element found at position %d",mid+1);
            free(p);
            return 0;
        }
        else if(*(p+mid)<key)
            l=mid+1;
        else
            h=mid-1;
    }
    printf("Key not found");
    free(p);
    return 0;
}
