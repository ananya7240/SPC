#include <stdio.h>

/* (a) First 10 Fibonacci numbers */
void partA(void)
{
    int i, first = 0, second = 1, next;
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
}

/* (b) Sum of even numbers till N */
void partB(void)
{
    int n, i, sum = 0;
    printf("(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers up to %d = %d\n", n, sum);
}

/* (c) break, continue and goto */
void partC(void)
{
    int i;

    printf("(c) break example: ");
    for (i = 1; i <= 10; i++) {
        if (i == 5)
            break;
        printf("%d ", i);
    }

    printf("\ncontinue example: ");
    for (i = 1; i <= 5; i++) {
        if (i == 3)
            continue;
        printf("%d ", i);
    }

    printf("\ngoto example: ");
    i = 1;
repeat:
    printf("%d ", i);
    i++;
    if (i <= 5)
        goto repeat;
    printf("\n");
}

int main()
{
    partA();
    partB();
    partC();
    return 0;
}
