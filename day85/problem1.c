#include <stdio.h>

enum number
{
    A=10,
    B,
    C,
    D,
    E
};

int main()
{
    // A ko 10 diya to baki automatically aage badhenge
    printf("A = %d\n",A);
    printf("B = %d\n",B);
    printf("C = %d\n",C);
    printf("D = %d\n",D);
    printf("E = %d\n",E);

    return 0;
}