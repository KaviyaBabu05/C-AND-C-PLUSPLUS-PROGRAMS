#include<stdio.h>
int main()
{
    char str[100];
    int i;
    printf("input the string :");
    fgets(str,100,stdin);
    while(str[i] !='\n')
    {
       i++;
    }
    i--;
    printf("the character of the string in reversse are :\n");
    while(i>=0)
    {
        printf("%c",str[i]);
        i--;
    }
    return 0 ;
}
