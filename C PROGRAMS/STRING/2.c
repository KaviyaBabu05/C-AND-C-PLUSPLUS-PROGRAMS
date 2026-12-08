
#include <stdio.h>
int main()
{
    char str[100];
    int i;
    printf("Input the string: ");
    fgets(str, 100, stdin);
    i = 0;
    while(str[i] != '\n')
    {
        i++;
    }
    printf("Length of the string is : %d", i);
    return 0;
}
