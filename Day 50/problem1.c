#include <stdio.h>

int main()
{
    int day,month,year;

    printf("enter date (dd/04/yyyy): ");
    scanf("%d/%d/%d",&day,&month,&year);

    // 04 ko Apr se replace krke print kr rhe hai
    if(month==4)
        printf("%02d-Apr-%d",day,year);
    else
        printf("month should be 04");

    return 0;
}