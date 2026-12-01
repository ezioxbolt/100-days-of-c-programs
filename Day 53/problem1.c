#include <stdio.h>

int main()
{
    int a[100],n,i,j;
    int left,right,ans=-1;

    printf("enter size: ");
    scanf("%d",&n);

    printf("enter array: ");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    // har index ko pivot maan ke check kr rhe hai
    for(i=0;i<n;i++)
    {
        left=0;
        right=0;

        // left side ka sum
        for(j=0;j<i;j++)
            left=left+a[j];

        // right side ka sum
        for(j=i+1;j<n;j++)
            right=right+a[j];

        if(left==right)
        {
            ans=i;
            break;
        }
    }

    printf("%d",ans);

    return 0;
}