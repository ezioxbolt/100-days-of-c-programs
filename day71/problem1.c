#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];
    int age;

    // file write mode me open kr rhe hai
    fp=fopen("info.txt","w");

    if(fp==NULL)
    {
        printf("file open nhi hui");
        return 0;
    }

    printf("enter name: ");
    scanf(" %[^\n]",name);

    printf("enter age: ");
    scanf("%d",&age);

    // file ke andar data likh rhe hai
    fprintf(fp,"Name: %s\n",name);
    fprintf(fp,"Age: %d\n",age);

    fclose(fp);

    printf("data successfully saved");

    return 0;
}