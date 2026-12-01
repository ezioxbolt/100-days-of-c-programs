#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int characters=0,words=0,lines=0;
    int inword=0;

    fp=fopen("input.txt","r");

    if(fp==NULL)
    {
        printf("file nhi mili");
        return 0;
    }

    while((ch=fgetc(fp))!=EOF)
    {
        characters++;

        if(ch=='\n')
            lines++;

        // space ya newline nhi hai matlab word chal rha hai
        if(ch!=' ' && ch!='\n' && ch!='\t')
        {
            if(inword==0)
            {
                words++;
                inword=1;
            }
        }
        else
        {
            inword=0;
        }
    }

    fclose(fp);

    printf("characters = %d\n",characters);
    printf("words = %d\n",words);
    printf("lines = %d",lines);

    return 0;
}