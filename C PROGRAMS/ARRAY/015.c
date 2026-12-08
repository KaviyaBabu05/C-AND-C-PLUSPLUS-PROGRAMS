#include <stdio.h>
int main()
{
    int a[10], n, i, position;
    printf("Input the size of array : ");
    scanf("%d", &n);
    printf("Input %d elements in the array:\n", n);
    for(i = 0; i < n; i++)
    {
        printf("Element - %d : ", i);
        scanf("%d", &a[i]);
    }
    printf("Input the position where to delete: ");
    scanf("%d", &position);
    for(i = position - 1; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }
    n--;
    printf("\nThe new list is :\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}
