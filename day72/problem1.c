#include <stdio.h>

int main()
{
    FILE *fp;
    char line[100];

    fp=fopen("info.txt","r");

    if(fp==NULL)
    {
        printf("file nhi mili");
        return 0;
    }

    // jab tak file end nhi hoti lines read krte rho
    while(fgets(line,100,fp)!=NULL)
    {
        printf("%s",line);
    }

    fclose(fp);

    return 0;
}