#include <stdio.h>

int main()
{
    int n,x,i;
    int left,right,ans=-1;

    printf("enter n: ");
    scanf("%d",&n);

    // 1 se n tak har number ko check krenge
    for(x=1;x<=n;x++)
    {
        left=0;
        right=0;

        // 1 se x tak sum
        for(i=1;i<=x;i++)
            left=left+i;

        // x se n tak sum
        for(i=x;i<=n;i++)
            right=right+i;

        if(left==right)
        {
            ans=x;
            break;
        }
    }

    printf("%d",ans);

    return 0;
}