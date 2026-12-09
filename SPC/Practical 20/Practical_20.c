#include <stdio.h>

/* (a) factorial */
long long factorial(int n)
{
    int i;
    long long result = 1;
    for (i = 1; i <= n; i++)
        result = result * i;
    return result;
}

/* (b) prime check */
int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

/* (c) swap using call by reference */
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
    int n, p, a, b;

    printf("(a) Enter a non-negative integer: ");
    scanf("%d", &n);
    if (n < 0)
        printf("Factorial is not defined for negative integers.\n");
    else
        printf("%d! = %lld\n", n, factorial(n));

    printf("(b) Enter a number: ");
    scanf("%d", &p);
    if (isPrime(p))
        printf("%d is prime.\n", p);
    else
        printf("%d is not prime.\n", p);

    printf("(c) Enter two numbers: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}
