#include <stdio.h>

int main()
{
    int hours;
    int Wage;
    int grossPay;
    int tax;
    int net;
    printf("Hours worked?: ");
    scanf("%d",&hours);

    printf("wage?: ");
    scanf("%d",&Wage);
    if(hours<=0|| hours<=0)
    {
        printf("absent");
    }
    else if(hours<=40)
    {
        grossPay=Wage*hours;
    }
    else 
    {
        int overtime=hours-40;
        grossPay=(Wage*hours)+(overtime*hours);
    }

    

    if(grossPay<=600)
    {
        tax=15/100*grossPay;
    }
    else
    {
        tax=(15/100*grossPay)+((grossPay-600)*20/100);
    }
    net=grossPay-tax;

    
    printf("gross pay of the week is %d\n",grossPay);
    printf("tax deducted%d\n",tax);
    printf("net profit %d\n",net);

    return 0;


}