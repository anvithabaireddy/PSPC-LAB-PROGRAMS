#include <stdio.h>
int main()
{
    int i,j,n,min,*p,temp;
    printf("Enter number of array elements");
    scanf("%d",&n);
    int a[n];
    p=a;
    printf("Enter array values");
    for(i=0;i<n;i++)
    {
        scanf("%d",(p+i));
    }
    for(i=0;i<n-1;i++)
    {
        min=i;
        for(j=i+1;j<n;j++)
        {
            if(*(p+j)<*(p+min))
                min=j;
        }
        if(min!=i)
        {
            temp=*(p+i);
            *(p+i)=*(p+min);
            *(p+min)=temp;
        }
    }
    printf("the sorted array");
    for(i=0;i<n;i++)
    {
        printf("%d\t",*(p+i));
    }
    return 0;
}
