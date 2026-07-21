#include <stdio.h>

struct student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct student s;

    printf("Enter roll number: ");
    scanf("%d", &s.roll);
    getchar();
    printf("Enter name: ");
    fgets(s.name, sizeof(s.name), stdin);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    printf("\n----Student Details -----\n");
    printf("\tRoll Number : %d\n", s.roll);
    printf("\tName        : %s",s.name);
    printf("\tMarks       : %2f\n", s.marks);

    return 0;

}