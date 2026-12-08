#include <stdio.h>

int armstrong(int n)
{
    int temp, digit, sum = 0;

    temp = n;

    while(temp != 0)
    {
        digit = temp % 10;
        sum = sum + digit * digit * digit;
        temp = temp / 10;
    }

    if(sum == n)
        return 1;
    else
        return 0;
}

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
    int num;

    printf("Input any number: ");
    scanf("%d", &num);

    if(armstrong(num))
        printf("The %d is an Armstrong number.\n", num);
    else
        printf("The %d is not an Armstrong number.\n", num);

    if(perfect(num))
        printf("The %d is a Perfect number.", num);
    else
        printf("The %d is not a Perfect number.", num);

    return 0;
}
