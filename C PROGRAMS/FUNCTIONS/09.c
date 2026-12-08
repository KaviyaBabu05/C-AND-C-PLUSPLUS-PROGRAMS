#include <stdio.h>

int perfect(int n)
{
    int i, sum = 0;

    for(i = 1; i < n; i++)
    {
        if(n % i == 0)
        {
            sum = sum + i;
        }
    }

    if(sum == n)
        return 1;
    else
        return 0;
}

int main()
{
    int low, high, i;

    printf("Input lowest search limit of perfect numbers: ");
    scanf("%d", &low);

    printf("Input highest search limit of perfect numbers: ");
    scanf("%d", &high);

    printf("Perfect numbers between %d and %d are:\n", low, high);

    for(i = low; i <= high; i++)
    {
        if(perfect(i))
        {
            printf("%d ", i);
        }
    }

    return 0;
}
