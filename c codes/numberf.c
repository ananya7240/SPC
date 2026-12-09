#include <stdio.h>

void printNumber(int n)
{
    for(int i=1;i<=n;i++)
    {
        printf("%d", i);
    }
}

int main()
{
    int num;
    scanf("%d", &num);
    printNumber(num);
}