#include <stdio.h>

int main()
{
    int a[100],n,i;
    int sum,max;

    printf("enter size: ");
    scanf("%d",&n);

    printf("enter array: ");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    sum=a[0];
    max=a[0];

    // yaha se kadane algorithm laga rhe hai
    for(i=1;i<n;i++)
    {
        // agar purana sum add krna better hai to add krdo
        if(sum+a[i]>a[i])
            sum=sum+a[i];
        else
            sum=a[i];

        // maximum sum update kr rhe hai
        if(sum>max)
            max=sum;
    }

    printf("maximum sum = %d",max);

    return 0;
}