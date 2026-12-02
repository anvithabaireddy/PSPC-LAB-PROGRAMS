#include <stdio.h>
void transpose(int a[5][5],int R,int C)
{
    int i,j;
    for(i=0;i<C;i++)
    {
        for(j=0;j<R;j++)
        {
            printf("%d\t",a[j][i]);
        }
        printf("\n");
    }
}
int main()
{
    int a[5][5],i,j,R,C;
    printf("Enter rows and columns: ");
    scanf("%d%d",&R,&C);
    printf("Enter matrix elements:\n");
    for(i=0;i<R;i++)
    {
        for(j=0;j<C;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("Transpose of matrix:\n");
    transpose(a,R,C);
    return 0;
}
