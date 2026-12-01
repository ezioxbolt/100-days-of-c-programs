#include <stdio.h>

int main()
{
    FILE *source,*dest;
    char file1[50],file2[50];
    char ch;

    printf("enter source file name: ");
    scanf("%s",file1);

    printf("enter destination file name: ");
    scanf("%s",file2);

    source=fopen(file1,"r");
    dest=fopen(file2,"w");

    if(source==NULL)
    {
        printf("source file nhi mili");
        return 0;
    }

    if(dest==NULL)
    {
        printf("destination file open nhi hui");
        return 0;
    }

    // source se ek character read krke destination me daal rhe hai
    while((ch=fgetc(source))!=EOF)
    {
        fputc(ch,dest);
    }

    fclose(source);
    fclose(dest);

    printf("file copied");

    return 0;
}