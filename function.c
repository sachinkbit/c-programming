#include<stdio.h>

//function prototype
void printhello();
void printgoodbye();

//function call
int main(){
    printhello();
    printgoodbye();
    return 0;
}
//function definitiion
void printhello(){
    printf("hello\n");
}
  
   void printgoodbye(){
    printf("good bye\n");
}