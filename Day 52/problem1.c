#include <stdio.h>

int main()
{
    int a[100],n,x,i;
    int ans=-1;

    printf("enter size: ");
    scanf("%d",&n);

    printf("enter sorted array: ");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("enter x: ");
    scanf("%d",&x);

    // sorted hai isliye pehla >= x hi answer hoga
    for(i=0;i<n;i++)
    {
        if(a[i]>=x)
        {
            ans=i;
            break;
        }
    }

    printf("%d",ans);

    return 0;
}