#include <stdio.h>
int main()
{
    int R1,R2,C1,C2,i,j,k;
    int a[10][10],b[10][10],c[10][10];
    int *p,*q,*r;
    printf("Enter the sizes of matrices");
    scanf("%d%d%d%d",&R1,&C1,&R2,&C2);
    if(C1!=R2)
    {
        printf("Try with other size matrices");
        return 0;
    }
    p=&a[0][0];
    q=&b[0][0];
    r=&c[0][0];
    printf("Enter first matrix elements");
    for(i=0;i<R1;i++)
    {
        for(j=0;j<C1;j++)
        {
            scanf("%d",(p+i*C1+j));
        }
    }
    printf("Enter second matrix elements");
    for(i=0;i<R2;i++)
    {
        for(j=0;j<C2;j++)
        {
            scanf("%d",(q+i*C2+j));
        }
    }
    for(i=0;i<R1;i++)
    {
        for(j=0;j<C2;j++)
        {
            *(r+i*C2+j)=0;

            for(k=0;k<C1;k++)
            {
                *(r+i*C2+j)+=(*(p+i*C1+k))*(*(q+k*C2+j));
            }
        }
    }
    printf("Resultant matrix:\n");
    for(i=0;i<R1;i++)
    {
        for(j=0;j<C2;j++)
        {
            printf("%d\t",*(r+i*C2+j));
        }
        printf("\n");
    }
    return 0;
} 
