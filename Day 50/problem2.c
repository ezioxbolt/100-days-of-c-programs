#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i,j,k,n;

    printf("enter string: ");
    scanf("%s",str);

    n=strlen(str);

    // i starting position hai
    for(i=0;i<n;i++)
    {
        // j ending position hai
        for(j=i;j<n;j++)
        {
            // i se j tak print krdo
            for(k=i;k<=j;k++)
                printf("%c",str[k]);

            printf("\n");
        }
    }

    return 0;
}