#include <stdio.h>

int main()
{
    int n;
    int i = 1;
    int sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    while(i <=n)
    {
        sum = sum + i;
        i++;
    }

    printf("Sum of 1st %d natural numbers is: %d\n", n,sum);

    return 0;
}