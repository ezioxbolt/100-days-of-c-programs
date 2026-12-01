#include <stdio.h>

int main()
{
    int a[100],count[100]={0};
    int n,i;

    printf("enter size: ");
    scanf("%d",&n);

    printf("enter array: ");

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);

        // number ka count badha rhe hai
        count[a[i]]++;

        // agar second time mila to repeated hai
        if(count[a[i]]==2)
        {
            printf("repeated element = %d",a[i]);
            break;
        }
    }

    return 0;
}