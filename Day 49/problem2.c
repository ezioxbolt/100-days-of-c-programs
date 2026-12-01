#include <stdio.h>
#include <string.h>

int main()
{
    char name[100];
    int i,last=0;

    printf("enter name: ");
    fgets(name,100,stdin);

    // last space kaha hai vo find kr rhe hai
    for(i=0;name[i]!='\0';i++)
    {
        if(name[i]==' ')
            last=i;
    }

    printf("%c ",name[0]);

    // surname se pehle ke initials
    for(i=1;i<last;i++)
    {
        if(name[i-1]==' ')
            printf("%c ",name[i]);
    }

    // last wala pura surname print krdo
    for(i=last+1;name[i]!='\0';i++)
        printf("%c",name[i]);

    return 0;
}