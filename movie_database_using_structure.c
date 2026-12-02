#include <stdio.h>
typedef struct
{
    char movie_name[50];
    float budget;
    float runtime;
    int rating;
} movie;
int main()
{
    movie m1,m2,m3;
    printf("Enter details of 3 movies:\n");
    printf("1st movie:\n");
    printf("Enter name, budget, runtime and rating:\n");
    scanf("%s%f%f%d",m1.movie_name,&m1.budget,&m1.runtime,&m1.rating);
    printf("2nd movie:\n");
    printf("Enter name, budget, runtime and rating:\n");
    scanf("%s%f%f%d",m2.movie_name,&m2.budget,&m2.runtime,&m2.rating);
    printf("3rd movie:\n");
    printf("Enter name, budget, runtime and rating:\n");
    scanf("%s%f%f%d",m3.movie_name,&m3.budget,&m3.runtime,&m3.rating);
    printf("\nMovie Name\tBudget\tRuntime\tRating\n");
    printf("%s\t\t%.2f\t%.2f\t%d\n",m1.movie_name,m1.budget,m1.runtime,m1.rating);
    printf("%s\t\t%.2f\t%.2f\t%d\n",m2.movie_name,m2.budget,m2.runtime,m2.rating);
    printf("%s\t\t%.2f\t%.2f\t%d\n",m3.movie_name,m3.budget,m3.runtime,m3.rating);
    return 0;
}
