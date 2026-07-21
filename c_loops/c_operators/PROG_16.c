#include<stdio.h>

int main()
{
    int attendance;
    printf("Enter your attendance percentage: ");
    scanf("%d",&attendance);

    if(attendance >= 90)
    {
        printf("Excellent Attendance\a");
    }
    else if(attendance >= 75)
    {
        printf("Good Attendance\n");
    }
    else if(attendance >= 65)
    {
         printf("Avarage Attendance. prepare for condination");
    }
    else
    {
        printf("you may be detained. meet the HOD immediately");
    }
    return 0;
}
 