#include <stdio.h>

enum days
{
    SUNDAY,
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY
};

int main()
{
    int i;

    char name[7][15]={
        "SUNDAY","MONDAY","TUESDAY",
        "WEDNESDAY","THURSDAY","FRIDAY","SATURDAY"
    };

    // loop se name aur uski value print kr rhe hai
    for(i=SUNDAY;i<=SATURDAY;i++)
    {
        printf("%s = %d\n",name[i],i);
    }

    return 0;
}