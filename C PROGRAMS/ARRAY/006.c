#include <stdio.h>
int main(){
    int a[4], i, j, count;
    printf("Input the number of elements to be stored in the array:\n");
    for(i = 0; i < 4; i++)
    {
        printf("Element - %d: ", i);
        scanf("%d", &a[i]);
    }
    for(i = 0; i < 4; i++)
    {
    count = 0;
        for(j = 0; j < 4; j++)
        {
            if(a[i] == a[j])
            {
                count++;
            }
        }
        if(count == 1)
        {
            printf(" the unique numbers are :%d ", a[i]);
        }
    }

    return 0;
}
