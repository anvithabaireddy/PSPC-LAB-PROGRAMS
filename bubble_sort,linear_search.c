#include<stdio.h>
void bubblesort(int [],int);
int linearsearch(int [],int,int);
int main()
{
    int arr[100],n,i,op,s,pos;
    printf("Enter number of array values\n");
    scanf("%d",&n);
    printf("Enter array values\n");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    printf("Enter 1 for sorting 2 for searching 3 for exit\n");
    scanf("%d",&op);
    switch(op)
    {
        case 1:
            bubblesort(arr,n);
            printf("Sorted array:\n");
            for(i=0;i<n;i++)
                printf("%d ",arr[i]);
            break;
        case 2:
            printf("Enter element to search\n");
            scanf("%d",&s);
            pos=linearsearch(arr,n,s);
            if(pos==-1)
                printf("Element not found\n");
            else
                printf("Element found at %d position",pos+1);
            break;
        case 3:
            return 0;
    }
    return 0;
}
void bubblesort(int a[],int n)
{
    int i,j,temp;
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
}
int linearsearch(int a[],int n,int key)
{
    int i;
    for(i=0;i<n;i++)
    {
        if(a[i]==key)
            return i;
    }
    return -1;
}

