#include<stdio.h>
int main()
{
    int age;
  printf("enter age");
  scanf("%d",&age);

  if(age>18)
  {
    printf("adult\n");
    printf("they can vote\n");
    printf("they can drive\n");
  }
  else if(age>13 && age<18)
  {
    printf("teenage\n");
    printf("they do not vote\n");
    printf("they do not drive\n");
  }
  printf("child\n");
  return 0;
}