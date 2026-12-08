#include <stdio.h>
int main()
{
    char str[100];
    int i = 0;
    int vowel = 0, consonant = 0;
    printf("Input the string: ");
    fgets(str, 100, stdin);
    while(str[i] != '\n')
    {
        if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' ||
           str[i] == 'o' || str[i] == 'u' ||
           str[i] == 'A' || str[i] == 'E' || str[i] == 'I' ||
           str[i] == 'O' || str[i] == 'U')
        {
            vowel++;
        }
        else if((str[i] >= 'A' && str[i] <= 'Z') ||
                (str[i] >= 'a' && str[i] <= 'z'))
        {
            consonant++;
        }
        i++;
    }
    printf("The total number of vowel in the string is : %d\n", vowel);
    printf("The total number of consonant in the string is : %d", consonant);
    return 0;
}
