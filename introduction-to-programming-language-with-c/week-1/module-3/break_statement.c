#include <stdio.h>
int main()
{
    int n = 100;

    for (int i = 1; i <= n; i++)
    {
        printf("%d\n", i);

        if (i == 7)
        {
            break;
        }
    }

    return 0;
}