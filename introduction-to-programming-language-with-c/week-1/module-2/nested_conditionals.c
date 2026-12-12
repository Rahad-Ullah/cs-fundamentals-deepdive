#include <stdio.h>
int main()
{
    int money = 200;

    if (money >= 100)
    {
        printf("Order the burger\n");
        money = money - 100;
        if (money > 50)
        {
            printf("Order a lemon juice");
        }
    }
    else if (money >= 50)
    {
        printf("Order the fuchka\n");
    }
    else
    {
        printf("Order nothing");
    }

    return 0;
}