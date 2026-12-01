#include <stdio.h>

int main()
{
    int a[100],n,k;
    int i,j,max;

    printf("enter size: ");
    scanf("%d",&n);

    printf("enter array: ");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("enter k: ");
    scanf("%d",&k);

    // har k size ki window check kr rhe hai
    for(i=0;i<=n-k;i++)
    {
        max=a[i];

        // current window me maximum dhundna hai
        for(j=i;j<i+k;j++)
        {
            if(a[j]>max)
                max=a[j];
        }

        printf("%d ",max);
    }

    return 0;
}