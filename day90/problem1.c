#include <stdio.h>

enum Gender
{
    MALE,
    FEMALE
};

struct Person
{
    char name[50];
    enum Gender gender;
};

int main()
{
    struct Person p;
    int g;

    printf("enter name: ");
    scanf("%s",p.name);

    printf("enter gender (0 Male, 1 Female): ");
    scanf("%d",&g);

    p.gender=g;

    printf("Name: %s\n",p.name);

    // gender enum ko check kr rhe hai
    if(p.gender==MALE)
        printf("Gender: Male");
    else if(p.gender==FEMALE)
        printf("Gender: Female");
    else
        printf("wrong gender");

    return 0;
}