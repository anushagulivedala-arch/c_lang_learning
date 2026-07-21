#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("Enter 3 number: ");

    scanf("%d %d %d",&a,&b,&c);
    d=a+b+c;
    printf("Average of 3 number is:%.3f\n",(float)d/3);

    return 0;
}