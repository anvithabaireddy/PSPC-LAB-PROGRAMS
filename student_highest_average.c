#include <stdio.h>
struct student
{
    char name[30];
    int rollNo;
    int subjects[6];
    float avg;
}s[5];
int max(int a[],int n)
{
    int max=0,i;
    for(i=1;i<n;i++)
    {
        if(a[max]<a[i])
            max=i;
    }
    return max;
}
int main()
{
    int i,j,sum,x;
    int a[5];
    printf("Enter 5 students details:\n");
    for(i=0;i<5;i++)
    {
        printf("Enter rollNo and name:\n");
        scanf("%d%s",&s[i].rollNo,s[i].name);
        printf("Enter 6 subject marks:\n");
        for(j=0;j<6;j++)
        {
            scanf("%d",&s[i].subjects[j]);
        }
    }

    for(i=0;i<5;i++)
    {
        sum=0;

        for(j=0;j<6;j++)
        {
            sum=sum+s[i].subjects[j];
        }

        s[i].avg=(float)sum/6;
        a[i]=s[i].avg;
    }

    x=max(a,5);

    printf("\nThe highest average student details are:\n");
    printf("Roll No: %d\n",s[x].rollNo);
    printf("Name: %s\n",s[x].name);
    printf("Average: %.2f\n",s[x].avg);

    return 0;
}
