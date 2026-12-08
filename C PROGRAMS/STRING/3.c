#include <stdio.h>
int main()
{
    char str[100];
    int i = 0;
    printf("Input the string: ");
    fgets(str, 100, stdin);
    while(str[i] != '\n')
    {
    printf("%c ", str[i]);
    i++;
    }
    return 0;
}
