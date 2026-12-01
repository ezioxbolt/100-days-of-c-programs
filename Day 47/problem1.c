#include <stdio.h>
#include <string.h>

int main()
{
    char a[100],b[100];
    int count[26]={0};
    int i,flag=1;

    printf("enter first string: ");
    scanf("%s",a);

    printf("enter second string: ");
    scanf("%s",b);

    if(strlen(a)!=strlen(b))
    {
        printf("Not Anagram");
        return 0;
    }

    // first string ke letters ka count badha rhe hai
    for(i=0;a[i]!='\0';i++)
        count[a[i]-'a']++;

    // dusri string ke letters ka count ghata denge
    for(i=0;b[i]!='\0';i++)
        count[b[i]-'a']--;

    // agar sab 0 hai matlab same letters the
    for(i=0;i<26;i++)
    {
        if(count[i]!=0)
        {
            flag=0;
            break;
        }
    }

    if(flag==1)
        printf("Anagram");
    else
        printf("Not Anagram");

    return 0;
}