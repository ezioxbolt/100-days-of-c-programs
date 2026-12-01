#include <stdio.h>

enum marks
{
    LOW=10,
    MEDIUM=20,
    HIGH=30
};

int main()
{
    enum marks m;

    m=MEDIUM;

    // enum ka value integer ki tarah print ho jayega
    printf("LOW = %d\n",LOW);
    printf("MEDIUM = %d\n",MEDIUM);
    printf("HIGH = %d\n",HIGH);

    printf("m = %d",m);

    return 0;
}