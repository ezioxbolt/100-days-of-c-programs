#include <stdio.h>

int main()
{
    int a[100],n,i;
    int sum=0,total;

    printf("enter n: ");
    scanf("%d",&n);

    // ek number missing hai isliye n elements input honge
    printf("enter array: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }

    // 0 se n ka total sum
    total=n*(n+1)/2;

    printf("missing number = %d",total-sum);

    return 0;
}