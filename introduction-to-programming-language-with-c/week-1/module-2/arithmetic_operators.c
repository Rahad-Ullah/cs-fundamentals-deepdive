#include <stdio.h>
int main()
{
    int a = 15;
    int b = 2;
    int sum = a + b;
    int sub = a - b;
    int mul = a * b;
    int div = a / b; // if both side int, result also int

    printf("sum: %d\n", sum);
    printf("sub: %d\n", sub);
    printf("mul: %d\n", mul);
    printf("div: %d\n", div);

    return 0;
}