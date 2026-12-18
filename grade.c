#include<stdio.h>
int main()
{
    int grade;
    printf("enter grade");
    scanf("%d",&grade);
    if("marks<30"){
        printf("C\n");
    }
    else if("marks30<=and<70"){
     printf("B\n");
    }
    else if("marks70<=and<=90"){
        printf("A\n");
    }
    else if("marks90<=and<=100\n"){
        printf("A+\n");
    }else{
        printf("fail\n");
    }
    return 0;
}