#include<stdio.h>
int main()
{
char ch;
printf("enter a character ");
scanf("%c",&ch);
if(ch>='A'&&ch<='Z')
{
    printf("upper case letter");
}
else if (ch>='a'&&ch<'z')
{
    printf("lower case letter");
}
else if(ch>='0'&&ch<='9')
    {
    printf("digits");
    }
    else
{
     vvprintf("special character");
}
return 0;
}
