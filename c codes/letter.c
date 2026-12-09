#include <stdio.h>
int main()
{

    char ch;
    scanf("%c", &ch);
    if ((int)ch>=65 && (int)ch<=90)
    printf("Capital letter\n");

    else if((int)ch>=97 && (int)ch<=122)
    printf("Small letter\n");
     else
    printf("Not an alphabet");
    

    
    
}