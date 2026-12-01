#include <stdio.h>

int main()
{
    FILE *fp;
    int num,sum=0,count=0;
    float avg;

    fp=fopen("numbers.txt","r");

    if(fp==NULL)
    {
        printf("file nhi mili");
        return 0;
    }

    // jab tak numbers mil rhe hai read krte rho
    while(fscanf(fp,"%d",&num)==1)
    {
        sum=sum+num;
        count++;
    }

    fclose(fp);

    avg=(float)sum/count;

    printf("sum = %d\n",sum);
    printf("average = %.2f",avg);

    return 0;
}