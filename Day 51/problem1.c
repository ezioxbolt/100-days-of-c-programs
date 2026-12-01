#include <stdio.h>

int main()
{
    int a[100],n,target;
    int i,first=-1,last=-1;

    printf("enter size: ");
    scanf("%d",&n);

    printf("enter sorted array: ");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("enter target: ");
    scanf("%d",&target);

    // target kaha kaha aa rha hai check krenge
    for(i=0;i<n;i++)
    {
        if(a[i]==target)
        {
            // pehli baar mila to first save krdo
            if(first==-1)
                first=i;

            // har baar last update hota rhega
            last=i;
        }
    }

    printf("%d %d",first,last);

    return 0;
}