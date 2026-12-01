#include <stdio.h>

enum month
{
    JAN=1,FEB,MAR,APR,MAY,JUN,
    JUL,AUG,SEP,OCT,NOV,DEC
};

int main()
{
    enum month m;
    int n;

    printf("enter month number: ");
    scanf("%d",&n);

    m=n;

    // feb ko alag check kr rhe hai
    if(m==FEB)
        printf("28 days");
    else if(m==APR || m==JUN || m==SEP || m==NOV)
        printf("30 days");
    else if(m>=JAN && m<=DEC)
        printf("31 days");
    else
        printf("wrong month");

    return 0;
}