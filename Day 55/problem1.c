#include <stdio.h>

int main()
{
    int a[100],n,i,j,count;
    int ans=-1;

    printf("enter size: ");
    scanf("%d",&n);

    printf("enter array: ");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    // ek ek element kitni baar hai count kr rhe hai
    for(i=0;i<n;i++)
    {
        count=0;

        for(j=0;j<n;j++)
        {
            if(a[i]==a[j])
                count++;
        }

        // n/2 se jyada hona chahiye
        if(count>n/2)
        {
            ans=a[i];
            break;
        }
    }

    printf("%d",ans);

    return 0;
}