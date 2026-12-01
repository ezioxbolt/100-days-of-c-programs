#include <stdio.h>

int main()
{
    int a[100],n,k;
    int i,j,sum,max;

    printf("enter size: ");
    scanf("%d",&n);

    printf("enter array: ");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("enter k: ");
    scanf("%d",&k);

    // first window ka sum max maan rhe hai
    max=0;
    for(i=0;i<k;i++)
        max=max+a[i];

    // ab har window ka sum nikalenge
    for(i=0;i<=n-k;i++)
    {
        sum=0;

        for(j=i;j<i+k;j++)
            sum=sum+a[j];

        if(sum>max)
            max=sum;
    }

    printf("maximum sum = %d",max);

    return 0;
}