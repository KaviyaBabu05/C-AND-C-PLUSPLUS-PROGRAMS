#include <stdio.h>
int main()
{
    char str[100];
    int i = 0;
    int alphabet = 0, digit = 0, special = 0;
    printf("Input the string: ");
    fgets(str, 100, stdin);
    while(str[i] != '\n')
    {
        if((str[i] >= 'A' && str[i] <= 'Z') ||
           (str[i] >= 'a' && str[i] <= 'z'))
        {
            alphabet++;
        }
        else if(str[i] >= '0' && str[i] <= '9')
        {
            digit++;
        }
        else if(str[i] != ' ')
        {
            special++;
        }

        i++;
    }
    printf("Number of Alphabets in the string is : %d\n", alphabet);
    printf("Number of Digits in the string is : %d\n", digit);
    printf("Number of Special characters in the string is : %d", special);
    return 0;
}
