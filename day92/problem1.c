#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

int main()
{
    struct Student s[5];
    int i;

    // 5 students ka data input kr rhe hai
    for(i=0;i<5;i++)
    {
        printf("\nenter student %d details\n",i+1);

        printf("name: ");
        scanf("%s",s[i].name);

        printf("roll: ");
        scanf("%d",&s[i].roll);

        printf("marks: ");
        scanf("%f",&s[i].marks);
    }

    printf("\nall students:\n");

    // ab sabki details print kr rhe hai
    for(i=0;i<5;i++)
    {
        printf("\nName: %s\n",s[i].name);
        printf("Roll: %d\n",s[i].roll);
        printf("Marks: %.2f\n",s[i].marks);
    }

    return 0;
}