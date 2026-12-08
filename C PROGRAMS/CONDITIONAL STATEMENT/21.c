#include<stdio.h>
int main(){
int n,rs;
printf("Enter the Units:");
scanf("%d",&n);
if (n <= 100) {
printf("Free Units");}
else if (n <= 200) {
rs=n*2.25;
printf("%d",rs);}
else if (n <= 400){
rs=n*4.50;
printf("%d", rs);}
else if (n <= 500) {
rs=n*6.00;
printf("%d",rs);}
else if (n <= 600) {
rs=n*8.00;
printf("%d", rs);}
else if (n > 600){
rs=n*9.00;
printf("%d", rs);}
return 0;}
