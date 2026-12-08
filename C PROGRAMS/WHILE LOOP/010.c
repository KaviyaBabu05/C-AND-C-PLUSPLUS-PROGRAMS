#include <stdio.h>

int main()
{
    int a = 0;
    int b = 1;
    int c;
    int count = 0;

    printf("First 10 Fibonacci numbers:\n");

    while(count < 10)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;

        count++;
    }

    return 0;
}
