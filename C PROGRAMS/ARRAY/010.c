#include <stdio.h>
int main()
{
    int a[5], even[5], odd[5];
    int i, e = 0, o = 0;
    printf("Input 5 elements in the array:\n");
    for(i = 0; i < 5; i++)
    {
        printf("Element - %d : ", i);
        scanf("%d", &a[i]);
    }
    for(i = 0; i < 5; i++)
    {
        if(a[i] % 2 == 0)
        {
            even[e] = a[i];
            e++;
        }
        else
        {
            odd[o] = a[i];
            o++;
        }
    }
    printf("\nThe Even elements are :\n");
    for(i = 0; i < e; i++)
    {
        printf("%d ", even[i]);
    }
    printf("\nThe Odd elements are :\n");

    for(i = 0; i < o; i++)
    {
        printf("%d ", odd[i]);
    }
    return 0;
}
