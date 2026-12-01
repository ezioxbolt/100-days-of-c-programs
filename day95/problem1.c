#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

// ye function highest marks wala student return krega
struct Student findTop(struct Student s[],int n)
{
    int i,max=0;

    for(i=1;i<n;i++)
    {
        if(s[i].marks>s[max].marks)
        {
            max=i;
        }
    }

    return s[max];
}

int main()
{
    struct Student s[5];
    struct Student top;
    int i;

    // sab students ka data le rhe hai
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

    // function jo student return krega vo top me aa jayega
    top=findTop(s,5);

    printf("\ntop student:\n");
    printf("Name: %s\n",top.name);
    printf("Roll: %d\n",top.roll);
    printf("Marks: %.2f",top.marks);

    return 0;
}