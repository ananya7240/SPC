#include <stdio.h>

int counter = 100;          /* global variable, accessed with extern below */

void autoDemo(void)
{
    auto int x = 0;         /* auto: re-created on every call */
    x++;
    printf("auto   x = %d\n", x);
}

void staticDemo(void)
{
    static int y = 0;       /* static: keeps its value between calls */
    y++;
    printf("static y = %d\n", y);
}

void externDemo(void)
{
    extern int counter;     /* refers to the global variable */
    counter++;
    printf("extern counter = %d\n", counter);
}

int main()
{
    register int i;         /* register: hint to keep in a CPU register */
    int total = 0;

    for (i = 1; i <= 3; i++) {
        printf("--- Call %d ---\n", i);
        autoDemo();
        staticDemo();
        externDemo();
        total += i;
    }
    printf("register loop total = %d\n", total);
    return 0;
}
