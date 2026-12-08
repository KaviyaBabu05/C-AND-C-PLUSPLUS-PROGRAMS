#include<stdio.h>
int main()
{
    int a[3],b[3],i;
    printf("input the number of elements to be stored in the array:");
    for(i=0;i<3;i++)
    {
        printf("element-%d:",i);
        scanf("%d",&a[i]);
    }
    printf("/n the elements stored in the first array are :/n");
    for(i=0;i<3;i++){
        printf("%d",a[i]);
    }
    for(i=0;i<3;i++)
    {
        b[i]=a[i];
    }
    printf("elements copied into my second array:/n");
    for(i=0;i<3;i++)
    {
        printf("%d",b[i]);
    }
    return 0;

}
