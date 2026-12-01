#include <stdio.h>
#include <string.h>

int main()
{
    char str[200],word[50],longest[50];
    int i=0,j=0,max=0;

    printf("enter sentence: ");
    fgets(str,200,stdin);

    // sentence ko word by word dekh rhe hai
    while(1)
    {
        if(str[i]!=' ' && str[i]!='\0' && str[i]!='\n')
        {
            word[j]=str[i];
            j++;
        }
        else
        {
            word[j]='\0';

            if(j>max)
            {
                max=j;
                strcpy(longest,word);
            }

            j=0;
        }

        if(str[i]=='\0')
            break;

        i++;
    }

    printf("longest word = %s",longest);

    return 0;
}