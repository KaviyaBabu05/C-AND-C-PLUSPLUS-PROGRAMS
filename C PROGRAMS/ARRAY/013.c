#include <stdio.h>
int main()
{
    int a[10], n, i, value, pos;
    printf("Input the size of array : ");
    scanf("%d", &n);
    printf("Input %d elements in the array in ascending order:\n", n);
    for(i = 0; i < n; i++)
    {
        printf("Element - %d : ", i);
        scanf("%d", &a[i]);
    }
    printf("Input the value to be inserted : ");
    scanf("%d", &value);
    printf("\nThe existing array list is :\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    /* Find the position */
    pos = 0;
    while(pos < n && a[pos] < value)
    {
        pos++;
    }
    /* Move elements to the right */
    for(i = n; i > pos; i--)
    {
        a[i] = a[i - 1];
    }
    /* Insert the new value */
    a[pos] = value;
    n++;
    printf("\n\nAfter insert the list is :\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}
