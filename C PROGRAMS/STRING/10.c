#include <stdio.h>
int main()
{
    char str[100];
    int i, j;
    int count, max = 0;
    char maxChar;
    printf("Input the string: ");
    fgets(str, 100, stdin);
    for(i = 0; str[i] != '\n'; i++)
    {
        count = 0;
        for(j = 0; str[j] != '\n'; j++)
        {
            if(str[i] == str[j])
            {
                count++;
            }
        }
        if(count > max)
        {
            max = count;
            maxChar = str[i];
        }
    }
    printf("The Highest frequency of character '%c' appears number of times : %d",
           maxChar, max);
    return 0;
}
