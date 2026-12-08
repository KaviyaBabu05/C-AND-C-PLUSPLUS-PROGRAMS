#include <stdio.h>

int prime(int n)
{
    int i;

    for(i = 2; i < n; i++)
    {
        if(n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int num, result;

    printf("Input a positive number : ");
    scanf("%d", &num);

    result = prime(num);

    if(result == 1)
    {
        printf("The number %d is a prime number.", num);
    }
    else
    {
        printf("The number %d is not a prime number.", num);
    }

    return 0;
}
