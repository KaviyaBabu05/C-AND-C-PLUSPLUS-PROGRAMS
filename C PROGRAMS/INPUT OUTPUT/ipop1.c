#include<stdio.h>
int main()
{
    float c,f;
    printf("input a temperature(in centigrade): ");
    scanf("%f",&c);
    f=(c*9/5)+32;
    printf("%.6f degree fahrenheit",f);
    return 0;

}
