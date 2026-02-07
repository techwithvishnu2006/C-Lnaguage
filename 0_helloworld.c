//chapter 5 /function& recursion

//syntax 1:- function prototype
//void printhello();(return)
//syntax 2:-function definition 
//void printhello(){
//printf("hello");
//}
//syntax 3:- function call
//int main(){
//printhello;
//return 0;
//}


#include<stdio.h>
//declaration/prototype
void printhello();

int main()
{
    printhello();   //function call
    printhello();
    printhello();
    printhello();
    printhello();
    printhello();
    return 0;
}

//fuction definition

void printhello(){
    printf("hello!\n");
    printf("my name is deva\n");
}