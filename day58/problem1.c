#include <stdio.h>

int main()
{
    int nums[100],ans[100];
    int n,i,j,product;

    printf("enter size: ");
    scanf("%d",&n);

    printf("enter array: ");
    for(i=0;i<n;i++)
        scanf("%d",&nums[i]);

    for(i=0;i<n;i++)
    {
        product=1;

        // i wale element ko chod ke baki multiply krenge
        for(j=0;j<n;j++)
        {
            if(i!=j)
                product=product*nums[j];
        }

        ans[i]=product;
    }

    printf("answer: ");
    for(i=0;i<n;i++)
        printf("%d ",ans[i]);

    return 0;
}