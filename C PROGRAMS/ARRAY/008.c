#include <stdio.h>
int main()
{
    int a[3], i, j, count;
    printf("Input the number of elements to be stored in the array: ");
    for(i = 0; i < 3; i++)
    {
        printf("\nElement - %d : ", i);
        scanf("%d", &a[i]);
    }
    printf("\nThe frequency of all elements of an array:\n");
    for(i = 0; i < 3; i++)
    {
    count = 0;
        for(j = 0; j < 3; j++)
        {
            if(a[i] == a[j])
            {
                count++;
            }
        }
        printf("%d occurs %d times\n", a[i], count);
    }
    return 0;
}
