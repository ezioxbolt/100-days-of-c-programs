#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

// pura structure function me bhej rhe hai
void show(struct Student s)
{
    printf("\nstudent details:\n");
    printf("Name: %s\n",s.name);
    printf("Roll: %d\n",s.roll);
    printf("Marks: %.2f\n",s.marks);
}

int main()
{
    struct Student s;

    printf("enter name: ");
    scanf("%s",s.name);

    printf("enter roll: ");
    scanf("%d",&s.roll);

    printf("enter marks: ");
    scanf("%f",&s.marks);

    // function ko student bhej diya
    show(s);

    return 0;
}