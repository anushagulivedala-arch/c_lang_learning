#include <stdio.h>

void hello(int n)
{
    if (n == 0)
    {
        return;
    }
    printf("Hello");
    hello(n-1);

    hello(3);
    
    return 0;
}

