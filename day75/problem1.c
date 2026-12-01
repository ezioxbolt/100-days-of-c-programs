#include <stdio.h>

int main()
{
    FILE *fp;
    char text[200];

    // append mode use krenge taki purana data delete na ho
    fp=fopen("info.txt","a");

    if(fp==NULL)
    {
        printf("file open nhi hui");
        return 0;
    }

    printf("enter text: ");
    fgets(text,200,stdin);

    fprintf(fp,"%s",text);

    fclose(fp);

    printf("text added");

    return 0;
}