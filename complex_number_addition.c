#include <stdio.h>
typedef struct
{
    int real;
    int img;
} complex;
complex sum(complex n,complex m)
{
    complex res;
    res.real=n.real+m.real;
    res.img=n.img+m.img;
    return res;
}
int main()
{
    complex a,b,c;
    printf("Enter 1st complex number:\n");
    scanf("%d%d",&a.real,&a.img);
    printf("Enter 2nd complex number:\n");
    scanf("%d%d",&b.real,&b.img);
    c=sum(a,b);
    printf("The result = %d + %di",c.real,c.img);
    return 0;
}
