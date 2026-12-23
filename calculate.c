#include<stdio.h>
int main()
{
    float basic,da,hra,gross;
    printf("enter the basic salary");
    scanf("%f",&basic);

    da = basic * 40 / 100;
    hra = basic * 20 / 100;

    gross= basic + da + hra;

    printf("dear allowance = %2f\n",da);
    printf("house rent allowance = %2f\n",hra);
    printf("gross salary = %2f\n",gross);

    return 0;
}