/* A pointer is a variable that stores the address of another variable 
E.g. pointers to integer*/

#include <stdio.h>

int main() {
    int a = 10;           // a is a normal integer variable
    int *ptr;             // declaration of a pointer to int

    ptr = &a;             // store the address of a in ptr

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", &a);         
    printf("Value of ptr = %p\n", ptr);        
    printf("Value pointed by ptr = %d\n", *ptr); 

    return 0;
}
