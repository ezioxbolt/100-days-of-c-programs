#include <stdio.h>

int main()
{
    int a[100],n,k,i,j;
    int neg;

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
        neg=0;

        // window me first negative dhundna hai
        for(j=i;j<i+k;j++)
        {
            if(a[j]<0)
            {
                neg=a[j];
                break;
            }
        }

        printf("%d ",neg);
    }

    return 0;
}