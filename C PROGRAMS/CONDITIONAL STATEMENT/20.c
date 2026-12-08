#include<stdio.h>
int main(){
int bal=50000,rem,withdraw,min=500;
printf("enter the amount:");
scanf("%d",withdraw);
rem=bal-withdraw;
if(withdraw>bal){
    printf("insufficient balance");
}
else if(withdraw<bal&&rem<min){
    printf("below minimum balance");
}
else{
    printf("withdraw succesful");
}
return 0;
}
