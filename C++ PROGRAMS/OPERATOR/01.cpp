#include<iostream>
using namespace std;
int main()
{
    int first_num,second_num,sum=0,sub,multi,div,rem;
    cout<<"enter the first_num:";
    cin>>first_num;
    cout<<"enter the second_num:";
    cin>>second_num;
    sum=first_num+second_num;
    sub=first_num-second_num;
    multi=first_num*second_num;
    div=first_num/second_num;
    rem=first_num%second_num;
    cout<<"the sum is: "<< sum << endl;
    cout<<"the sub is:"<< sub <<endl;
    cout<<"the multi is :"<<multi<<endl;
    cout<<"the div is :"<< div << endl;
    cout<<"the rem is:"<< rem <<endl;
    return 0;
}
