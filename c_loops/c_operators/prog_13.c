#include<stdio.h>
int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);
    if (number % 2 == 0) // check the condition
    {
        printf("it is an Even number\n");
    // execute this if the condition is true
    }
    else
    {
        printf("it is an Odd number\n");
        // excute this if the condition is false
    }
    return 0;
}