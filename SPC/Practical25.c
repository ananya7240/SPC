#include <stdio.h>

int shared = 50;

void showStatic(void)
{
    static int count = 0;
    count++;
    printf("static count = %d\n", count);
}

int main()
{
    auto int a = 10;
    register int i;
    extern int shared;

    printf("auto a = %d\n", a);
    printf("extern shared = %d\n", shared);

    for (i = 1; i <= 3; i++)
        showStatic();

    return 0;
}
