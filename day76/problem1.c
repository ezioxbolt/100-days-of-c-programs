#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];
    char ch;

    printf("enter file name: ");
    scanf("%s",name);

    fp=fopen(name,"r");

    // null hai matlab file nhi mili
    if(fp==NULL)
    {
        printf("file does not exist");
        return 0;
    }

    printf("file content:\n");

    while((ch=fgetc(fp))!=EOF)
    {
        printf("%c",ch);
    }

    fclose(fp);

    return 0;
}