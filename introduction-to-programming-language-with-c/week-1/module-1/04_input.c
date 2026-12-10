#include <stdio.h>
int main()
{
    int roll;
    float gpa;
    char grade;

    scanf("%d %f %c", &roll, &gpa, &grade);

    printf("Roll: %d\n", roll);
    printf("GPA: %f\n", gpa);
    printf("Grade: %c\n", grade);

    return 0;
}