#include <stdio.h>
int main()
{
    int a = 1000000000; // max size -> 10^9
    printf("%d\n", a);

    long long int b = 1000000000000000000; // max size -> 10^18
    printf("%lld\n", b);

    float c = 31787845.14162457; // precision -> 6-7 total digits
    printf("%f\n", c);

    double d = 31787845.14162457; // precision -> 15-17 total digits
    printf("%lf\n", d);

    char e = 'x';   // max size
    printf("%c", e);

    return 0;
}