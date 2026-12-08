#include <stdio.h>
int main()
{
    int i = 2;
    int sum = 0;
    while(i <= 20)
    {
        sum = sum + (i * i * i);
        i = i + 2;
    }
    printf("Sum of cubes of even numbers up to 20: %d", sum);
    return 0;
}
