#include <stdio.h>

int main()
{
    char str[100];
    int i,j,found=0;

    printf("enter string: ");
    scanf("%s",str);

    // har letter ko aage wale letters se compare kr rhe hai
    for(i=0;str[i]!='\0';i++)
    {
        for(j=i+1;str[j]!='\0';j++)
        {
            if(str[i]==str[j])
            {
                printf("%c",str[i]);
                found=1;
                break;
            }
        }

        if(found==1)
            break;
    }

    if(found==0)
        printf("no repeating alphabet");

    return 0;
}