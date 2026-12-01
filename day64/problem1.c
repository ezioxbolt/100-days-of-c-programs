#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    int i,j,k;
    int count,max=0;
    int repeat;

    printf("enter string: ");
    scanf("%s",s);

    // har position se substring check krenge
    for(i=0;i<strlen(s);i++)
    {
        count=0;

        for(j=i;j<strlen(s);j++)
        {
            repeat=0;

            // check kr rhe hai ye character pehle aa chuka hai ya nhi
            for(k=i;k<j;k++)
            {
                if(s[k]==s[j])
                {
                    repeat=1;
                    break;
                }
            }

            if(repeat==1)
                break;

            count++;

            if(count>max)
                max=count;
        }
    }

    printf("%d",max);

    return 0;
}