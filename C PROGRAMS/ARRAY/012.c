#include <stdio.h>
int main()
{
    int a[3], i, j, temp;
    printf("Input 3 elements in the array:\n");
    for(i = 0; i < 3; i++)
    {
        printf("Element - %d : ", i);
        scanf("%d", &a[i]);
    }
    for(i = 0; i < 3; i++)
    {
        for(j = i + 1; j < 3; j++)
        {
            if(a[i] < a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("\nElements of the array in sorted descending order:\n");

    for(i = 0; i < 3; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}
