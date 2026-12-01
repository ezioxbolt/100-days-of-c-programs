#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    char ch;
    int vowel=0,consonant=0;

    fp=fopen("input.txt","r");

    if(fp==NULL)
    {
        printf("file nhi mili");
        return 0;
    }

    while((ch=fgetc(fp))!=EOF)
    {
        ch=tolower(ch);

        // sirf alphabet ko count krna hai
        if(ch>='a' && ch<='z')
        {
            if(ch=='a' || ch=='e' || ch=='i' ||
               ch=='o' || ch=='u')
                vowel++;
            else
                consonant++;
        }
    }

    fclose(fp);

    printf("vowels = %d\n",vowel);
    printf("consonants = %d",consonant);

    return 0;
}