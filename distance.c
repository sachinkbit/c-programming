#include<stdio.h>
int main()
{
    float km,meter,feet,inche,centimeter;
    printf("enter the distance in kilometer");
    scanf("%f",&km);

    meter = km * 1000;
    feet = km * 3280.84;
    inche = km * 39370.08;
    centimeter = km * 100000;

    printf("meter=%f\n",meter);
    printf("feet=%f\n",feet);
    printf("inche=%f\n",inche);
    printf("centimeter=%f\n",centimeter);

    return 0;
}