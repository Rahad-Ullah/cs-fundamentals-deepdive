#include <stdio.h>
int main()
{
    int a = 10;
    int b = 5;

    printf("%d\n", a > b && a != b); // to match both relation
    printf("%d\n", a > b || a != b); // to match only one relation
    printf("%d\n", !(a > b));        // to reverse the relation or value

    return 0;
}