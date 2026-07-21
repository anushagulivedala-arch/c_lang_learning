#include<stdio.h>
int main()
{
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);

    printf("Original Value = %d\n", a);

    a++;
    printf("After First Increment = %d\n", a);

    a++;
    printf("After Second Increment = %d\n", a);
    return 0;
}