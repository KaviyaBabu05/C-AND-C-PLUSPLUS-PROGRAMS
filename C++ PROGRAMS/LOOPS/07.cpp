#include<iostream>
using namespace std;
int main()
{
int i,n,a=0,b=1,c;
cout<<"enter the value of n :";
cin>>n;
for(i=0;i<=n;i++){
    cout<<a<<" ";
    c=a+b;
    a=b;
    b=c;
}
return 0;
}
