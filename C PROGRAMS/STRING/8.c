#include<stdio.h>
int main()
{
    char str1[100],str2[100];
    int i=0;
    printf("input the string :");
    fgets(str1,100,stdin);
    while(str1[1]!='\n')
    {
        str2[i]=str1[i];
        i++;
    }
    str2[i]='\0';
    printf("The First string is : %s", str1);
    printf("The Second string is : %s\n", str2);
    printf("Number of characters copied : %d", i);
    return 0;
}

