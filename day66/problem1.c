#include <stdio.h>

int main()
{
    int a[100],n,target;
    int i,j;
    int x=-1,y=-1;

    printf("enter size: ");
    scanf("%d",&n);

    printf("enter array: ");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("enter target: ");
    scanf("%d",&target);

    // har 2 elements ka sum check kr rhe hai
    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[i]+a[j]==target)
            {
                x=i;
                y=j;
                break;
            }
        }

        if(x!=-1)
            break;
    }

    printf("%d %d",x,y);

    return 0;
}