#include <stdio.h>

enum choice
{
    ADD=1,
    SUBTRACT,
    MULTIPLY
};

int main()
{
    int a,b,n;
    enum choice ch;

    printf("enter two numbers: ");
    scanf("%d%d",&a,&b);

    printf("1 Add\n2 Subtract\n3 Multiply\n");
    scanf("%d",&n);

    ch=n;

    // choice ke hisab se operation hoga
    switch(ch)
    {
        case ADD:
            printf("%d",a+b);
            break;

        case SUBTRACT:
            printf("%d",a-b);
            break;

        case MULTIPLY:
            printf("%d",a*b);
            break;

        default:
            printf("wrong choice");
    }

    return 0;
}