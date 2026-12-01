#include <stdio.h>
#include <string.h>

int main()
{
    char str[200];
    int i,start=0,j;

    printf("enter sentence: ");
    fgets(str,200,stdin);

    // space milte hi pichla word ulta print krenge
    for(i=0;i<=strlen(str);i++)
    {
        if(str[i]==' ' || str[i]=='\n' || str[i]=='\0')
        {
            for(j=i-1;j>=start;j--)
                printf("%c",str[j]);

            if(str[i]==' ')
                printf(" ");

            start=i+1;
        }
    }

    return 0;
}