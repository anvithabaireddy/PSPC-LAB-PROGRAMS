#include <stdio.h>

int main()
{
    int a[50], n, i, j, temp, key, ch, found;

    printf("enter number of elements:");
    scanf("%d", &n);

    printf("enter array elements:");
    for(i=0; i<n; i++)
        scanf("%d", &a[i]);

    printf("1. Bubble sort\n");
    printf("2. Linear search\n");

    printf("enter choice:");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1:
            for(i=0; i<n-1; i++)
            {
                for(j=0; j<n-i-1; j++)
                {
                    if(a[j]>a[j+1])
                    {
                        temp=a[j];
                        a[j]=a[j+1];
                        a[j+1]=temp;
                    }
                }
            }

            printf("sorted array:");
            for(i=0; i<n; i++)
                printf("%d ", a[i]);

            break;

        case 2:
            printf("enter element to search:");
            scanf("%d", &key);

            found=0;

            for(i=0; i<n; i++)
            {
                if(a[i]==key)
                {
                    printf("element found at position %d", i+1);
                    found=1;
                    break;
                }
            }

            if(found==0)
                printf("element not found");

            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
