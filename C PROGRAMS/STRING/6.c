#include <stdio.h>
int main()
{
    char str1[100], str2[100];
    int i = 0, equal = 1;
    printf("Enter first string: ");
    fgets(str1, 100, stdin);
    printf("Enter second string: ");
    fgets(str2, 100, stdin);
    while(str1[i] != '\n' && str2[i] != '\n')
    {
        if(str1[i] != str2[i])
        {
            equal = 0;
            break;
        }
        i++;
    }
    if(equal == 1)
        printf("Strings are equal");
    else
        printf("Strings are not equal");
    return 0;
}
