#include <stdio.h>
int main()
{
    int num;
    int c=0;
    printf("enter a number \n");
    scanf("%d", &num);
    while(num!=0)
    {
      num=num/10;
      c++;

    }
    printf("number of digits are %d", c);

    
}