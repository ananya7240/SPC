//functions in c
//memeber defined functions
#include <stdio.h>
int add(int a, int b)//formal parameters//function definition
{
    return a+b;
}
int main()
{
    int res = add(20,40);//function calling
    printf("%d", res);
}