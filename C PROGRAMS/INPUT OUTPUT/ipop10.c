#include<stdio.h>
int main()
{
    int angle1,angle2,third;
    printf("input two angles of triangle separated by comma :");
    scanf("%d%d",&angle1,angle2);
    third =180-(angle1+angle2);
    printf("third angel of the triangle :%d\n",third);
    return 0;
}
