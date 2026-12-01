#include <stdio.h>

int main()
{
    int a[100],n,i,j,next;

    printf("enter size: ");
    scanf("%d",&n);

    printf("enter array: ");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    for(i=0;i<n;i++)
    {
        next=-1;

        // current element ke right me check krenge
        for(j=i+1;j<n;j++)
        {
            if(a[j]>a[i])
            {
                next=a[j];
                break;
            }
        }

        printf("%d",next);

        if(i!=n-1)
            printf(", ");
    }

    return 0;
}