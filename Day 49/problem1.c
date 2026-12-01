#include <stdio.h>

int main()
{
    char name[100];
    int i;

    printf("enter name: ");
    fgets(name,100,stdin);

    // first letter to initial hoga hi
    printf("%c ",name[0]);

    for(i=1;name[i]!='\0';i++)
    {
        // space ke baad wala letter bhi initial hai
        if(name[i-1]==' ' && name[i]!=' ')
            printf("%c ",name[i]);
    }

    return 0;
}