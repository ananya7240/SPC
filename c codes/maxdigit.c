#include <stdio.h>
int main()//find max greatest digit in a number
{
int num;
int max=0;
scanf("%d", &num);
while(num>0)
{
    int r=num%10;
    if(r>max)
    {
        max = r;
    }
    num=num/10;
}
printf("%d", max);
}