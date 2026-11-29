#include <stdio.h>

void addition(int a[], int b[], int n)
{
    int i;

    printf("addition of two arrays\n");

    for(i=0; i<n; i++)
    {
        printf("%d ", a[i]+b[i]);
    }
}

void subtraction(int a[], int b[], int n)
{
    int i;

    printf("subtraction of two arrays\n");

    for(i=0; i<n; i++)
    {
        printf("%d ", a[i]-b[i]);
    }
}

void multiplication(int a[], int b[], int n)
{
    int i;

    printf("multiplication of two arrays\n");

    for(i=0; i<n; i++)
    {
        printf("%d ", a[i]*b[i]);
    }
}

int main()
{
    int a[100], b[100], n, i, ch;

    printf("enter the size of arrays:");
    scanf("%d", &n);

    printf("enter elements of first array:\n");
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("enter elements of second array:\n");
    for(i=0; i<n; i++)
    {
        scanf("%d", &b[i]);
    }

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");

    printf("enter your choice:");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1:
            addition(a,b,n);
            break;

        case 2:
            subtraction(a,b,n);
            break;

        case 3:
            multiplication(a,b,n);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
