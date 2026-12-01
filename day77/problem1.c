#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *f1,*f2;
    char ch;

    f1=fopen("input.txt","r");
    f2=fopen("output.txt","w");

    if(f1==NULL)
    {
        printf("input file nhi mili");
        return 0;
    }

    // ek ek character ko uppercase krke dusri file me likh rhe hai
    while((ch=fgetc(f1))!=EOF)
    {
        ch=toupper(ch);
        fputc(ch,f2);
    }

    fclose(f1);
    fclose(f2);

    printf("done");

    return 0;
}