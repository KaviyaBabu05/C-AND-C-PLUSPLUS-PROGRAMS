#include<iostream>
using namespace std;
int main()
{
    int n,i,sum=0;
cout<<"enter the n value :";
cin>>n;
for(i=1;i<=n;i++)
{
  sum=sum+(i*i);
}
cout<<"sum of squares is :"<<sum;
return 0;
}

