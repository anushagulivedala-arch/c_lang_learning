#include<stdio.h>

int main()
{
    int arr[5] = {21,24,27,78,98};
    int i, largest;

    largest = arr[0];

    for(i = 1; i < 5; i++)
    {
        if(arr[i] > largest)
        {
            largest = arr[i];
        }
    }

    printf("Largest = %d\n", largest);

    return 0;

}