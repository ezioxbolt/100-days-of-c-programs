#include <stdio.h>

enum light
{
    RED,
    YELLOW,
    GREEN
};

int main()
{
    enum light signal;
    int n;

    printf("0 for RED, 1 for YELLOW, 2 for GREEN: ");
    scanf("%d",&n);

    signal=n;

    // signal ke according message print hoga
    if(signal==RED)
        printf("Stop");
    else if(signal==YELLOW)
        printf("Wait");
    else if(signal==GREEN)
        printf("Go");
    else
        printf("wrong input");

    return 0;
}