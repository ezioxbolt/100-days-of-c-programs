#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[200];
    int i;

    printf("enter string: ");
    fgets(str,200,stdin);

    // pehla letter capital kr rhe hai
    str[0]=toupper(str[0]);

    // baki letters small krdo
    for(i=1;str[i]!='\0';i++)
    {
        str[i]=tolower(str[i]);
    }

    printf("%s",str);

    return 0;
}