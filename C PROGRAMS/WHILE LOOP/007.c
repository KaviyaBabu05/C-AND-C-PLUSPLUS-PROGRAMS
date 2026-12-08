#include<stdio.h>
#include<string.h>
int main()
{
    char username[100];
    while(1)
    printf("input a username(at least 8 character):");
    scanf("%s",username);
    if (strlen (username)>=8)
    {
        printf("valid username entered :%s",username);
        break ;
    }
    else
{
    printf("error:user must be at least 8 characters long \n") ;
}
 return 0;
}
