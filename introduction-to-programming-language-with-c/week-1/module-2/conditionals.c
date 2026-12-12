#include <stdio.h>
int main()
{
    int money = 120;

    if (money >= 100)
    {
        printf("Purchase the burger");
    }
    else if (money >= 50)
    {
        printf("Purchase the fuchka");
    }
    else
    {
        printf("Purchase nothing");
    }

    return 0;
}