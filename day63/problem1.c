#include <stdio.h>

int main()
{
    int a[100],n,k;
    int i,j,temp;

    printf("enter size: ");
    scanf("%d",&n);

    printf("enter array: ");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("enter k: ");
    scanf("%d",&k);

    // simple sorting kr rhe hai
    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[i]>a[j])
            {
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }

    // k 1 se start hota hai but index 0 se
    printf("%d",a[k-1]);

    return 0;
}