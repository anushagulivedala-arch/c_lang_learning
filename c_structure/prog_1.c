#include <stdio.h>

struct student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct student s1 = {1, "raghu", 90};
    struct student s2 = {2, "veer", 91};

    printf("\n----Student-1 Details -----\n");
    printf("\tRoll number : %d\n", s1.roll);
    printf("\tName        : %s\n", s1.name);
    printf("\tMarks       : %2f\n", s1.marks);

    printf("\n-----student-2 Details-----\n");
    printf("\tRoll number : %d\n", s2.roll);
    printf("\tName        : %s\n", s2.name);
    printf("\tmarks       : %2f\n", s2.marks);

    return 0;
}
