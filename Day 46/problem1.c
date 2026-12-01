#include <stdio.h>

int main()
{
    char str[100];
    int i;

    printf("enter string: ");
    fgets(str,100,stdin);

    // ek ek character check kr rhe hai
    for(i=0;str[i]!='\0';i++)
    {
        // vowel hai to print nhi hoga
        if(str[i]!='a' && str[i]!='e' && str[i]!='i' &&
           str[i]!='o' && str[i]!='u' && str[i]!='A' &&
           str[i]!='E' && str[i]!='I' && str[i]!='O' &&
           str[i]!='U')
        {
            printf("%c",str[i]);
        }
    }

    return 0;
}