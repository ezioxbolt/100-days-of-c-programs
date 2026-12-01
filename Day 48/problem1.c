#include <stdio.h>
#include <string.h>

int main()
{
    char a[100],b[100],temp[200];

    printf("enter first string: ");
    scanf("%s",a);

    printf("enter second string: ");
    scanf("%s",b);

    if(strlen(a)!=strlen(b))
    {
        printf("Not Rotation");
        return 0;
    }

    // string ko khud ke sath jod diya
    strcpy(temp,a);
    strcat(temp,a);

    // agar b iske andar hai to rotation hai
    if(strstr(temp,b)!=NULL)
        printf("Rotation");
    else
        printf("Not Rotation");

    return 0;
}