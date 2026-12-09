#include <stdio.h>
int main()
{
    // pointer in c
    int x= 10;
    int *p; //pointer variable
    p = &x;
    printf("Value of x is = %d\n" , x);
    printf("Address of x variable is = %p", &x);
    printf("Address of x that contains p = %p\n", p);
    printf("value of *p is = %d", *p);
}