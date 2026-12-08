#include <stdio.h>
int main()
{
    int a[3], i, max, min;
    printf("Input the number of elements to be stored in the array: ");
    for(i = 0; i < 3; i++)
    {
        printf("\nElement - %d : ", i);
        scanf("%d", &a[i]);
    }
    max = a[0];
    min = a[0];
    for(i = 1; i < 3; i++)
    {
        if(a[i] > max)
        {
            max = a[i];
        }

        if(a[i] < min)
        {
            min = a[i];
        }
    }
    printf("\nMaximum element is : %d", max);
    printf("\nMinimum element is : %d", min);
    return 0;
}
