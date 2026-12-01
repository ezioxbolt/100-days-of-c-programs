#include <stdio.h>
#include <string.h>

int main()
{
    char s[100],t[100];
    int count[26]={0};
    int i,flag=1;

    printf("enter first string: ");
    scanf("%s",s);

    printf("enter second string: ");
    scanf("%s",t);

    // length same nhi hai to anagram bhi nhi hoga
    if(strlen(s)!=strlen(t))
    {
        printf("Not Anagram");
        return 0;
    }

    // s ke letters ka count badha rhe hai
    for(i=0;s[i]!='\0';i++)
        count[s[i]-'a']++;

    // t ke letters ka count ghata rhe hai
    for(i=0;t[i]!='\0';i++)
        count[t[i]-'a']--;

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