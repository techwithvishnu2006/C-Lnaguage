/* 2. syntax:-*/
// Declaring Pointers 
// int* ptr;
// char* ptr;
// float* ptr;
// format Specifiar
//printf("%u", &age); ( %u = unsigned int)
//printf("%p", &ptr);  ( %f = hexadeamal)
//printf("%d", (&age));

#include<stdio.h>

int main()
{
    int age = 22;
    int* ptr = &age;

    //adderss
    //printf("%p\n", &age);
    printf("%u\n", &age);
    printf("%u\n", ptr);
    printf("%u\n", &ptr);
    return 0;
}
