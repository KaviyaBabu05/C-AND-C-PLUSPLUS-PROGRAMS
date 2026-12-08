#include<stdio.h>
int main()
{
    int height;
    printf("enter the height");
    scanf("%d",&height);
    if(height<150)
    {
        printf("the person is dwarf");
    }
    else
    {
        printf("the person is not dwarf");
    }
    return 0;
}
