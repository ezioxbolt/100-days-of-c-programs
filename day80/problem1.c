#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];
    int roll,marks;
    int n,i;

    fp=fopen("students.txt","w");

    printf("enter number of students: ");
    scanf("%d",&n);

    // pehle students ka data file me daal rhe hai
    for(i=0;i<n;i++)
    {
        printf("enter name roll and marks: ");
        scanf("%s %d %d",name,&roll,&marks);

        fprintf(fp,"%s %d %d\n",name,roll,marks);
    }

    fclose(fp);

    // ab same file ko read mode me khol rhe hai
    fp=fopen("students.txt","r");

    printf("\nstudent records:\n");

    while(fscanf(fp,"%s %d %d",name,&roll,&marks)==3)
    {
        printf("Name: %s Roll: %d Marks: %d\n",
               name,roll,marks);
    }

    fclose(fp);

    return 0;
}