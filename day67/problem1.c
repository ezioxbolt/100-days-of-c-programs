#include <stdio.h>

int main()
{
    int a[100],b[100],c[200];
    int m,n,i,j,k;

    printf("enter size of first array: ");
    scanf("%d",&m);

    printf("enter first array: ");
    for(i=0;i<m;i++)
        scanf("%d",&a[i]);

    printf("enter size of second array: ");
    scanf("%d",&n);

    printf("enter second array: ");
    for(i=0;i<n;i++)
        scanf("%d",&b[i]);

    i=0;
    j=0;
    k=0;

    // dono array ko compare krke merge kr rhe hai
    while(i<m && j<n)
    {
        if(a[i]<b[j])
        {
            c[k]=a[i];
            i++;
        }
        else
        {
            c[k]=b[j];
            j++;
        }
        k++;
    }

    // first array me kuch bacha ho to
    while(i<m)
    {
        c[k]=a[i];
        i++;
        k++;
    }

    // second array me kuch bacha ho to
    while(j<n)
    {
        c[k]=b[j];
        j++;
        k++;
    }

    printf("merged array: ");
    for(i=0;i<m+n;i++)
        printf("%d ",c[i]);

    return 0;
}