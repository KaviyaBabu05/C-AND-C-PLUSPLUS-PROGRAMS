#include <stdio.h>
int main()
{
    int a[10], n, i, value, position;
    printf("Input the size of array : ");
    scanf("%d", &n);
    printf("Input %d elements in the array:\n", n);
    for(i = 0; i < n; i++)
    {
        printf("Element - %d : ", i);
        scanf("%d", &a[i]);
    }
    printf("Input the value to be inserted : ");
    scanf("%d", &value);
    printf("Input the Position, where the value to be inserted : ");
    scanf("%d", &position);
    printf("\nThe current list of the array :\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    /* Move elements to the right */
    for(i = n; i >= position; i--)
    {
        a[i] = a[i - 1];
    }
    /* Insert the new value */
    a[position - 1] = value;
    n++;
    printf("\n\nAfter Insert the element the new list is :\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}
