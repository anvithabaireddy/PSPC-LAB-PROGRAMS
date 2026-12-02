#include <stdio.h>
#include <stdlib.h>
int linear_search(int *p,int n,int s)
{
    int i;
    for(i=0;i<n;i++)
    {
        if(*(p+i)==s)
            return i+1;
    }
    return -1;
}
int main()
{
    int i,n,*ptr,key,pos;
    printf("Enter number of array values: ");
    scanf("%d",&n);
    ptr=(int*)calloc(n,sizeof(int));
    if(ptr==NULL)
    {
        printf("Memory allocation failed");
        return 0;
    }
    printf("Enter array elements:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",(ptr+i));
    }

    printf("Enter element to find: ");
    scanf("%d",&key);
    pos=linear_search(ptr,n,key);
    if(pos==-1)
        printf("Element not found");
    else
        printf("Element found at %d position",pos);
    free(ptr);
    return 0;
}
