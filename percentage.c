#include<stdio.h>
int main()
{
    int a,b,c,d,e;
    int aggregate;
    float percentage;

    printf("enter marks of five subject");
    scanf("%d,%d,%d,%d,%d",&a,&b,&c,&d,&e);

    aggregate = a+b+c+d+e;
    percentage = (aggregate/500.0)*100;

    printf("aggregate=%d\n",aggregate);
    printf("percentage=%f\n",percentage);

    return 0;
}