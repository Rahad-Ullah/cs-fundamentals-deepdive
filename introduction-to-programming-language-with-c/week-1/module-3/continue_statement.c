#include <stdio.h>
int main()
{
    int n = 10;

    for (int i = 1; i <= n; i++)
    {
        if (i == 5)
        {
            continue; // skip next execution for this iteration
        }

        printf("%d\n", i);
    }

    return 0;
}