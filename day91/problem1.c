#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

int main()
{
    struct Student s;

    // student ki details le rhe hai
    printf("enter name: ");
    scanf("%s",s.name);

    printf("enter roll number: ");
    scanf("%d",&s.roll_no);

    printf("enter marks: ");
    scanf("%f",&s.marks);

    printf("\nstudent details\n");

    printf("Name: %s\n",s.name);
    printf("Roll No: %d\n",s.roll_no);
    printf("Marks: %.2f\n",s.marks);

    return 0;
}