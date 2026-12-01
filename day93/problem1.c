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
    int i,max=0;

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

    // starting me first student ko highest maan rhe hai
    for(i=1;i<5;i++)
    {
        if(s[i].marks>s[max].marks)
        {
            max=i;
        }
    }

    printf("\nstudent with highest marks:\n");
    printf("Name: %s\n",s[max].name);
    printf("Roll: %d\n",s[max].roll);
    printf("Marks: %.2f",s[max].marks);

    return 0;
}