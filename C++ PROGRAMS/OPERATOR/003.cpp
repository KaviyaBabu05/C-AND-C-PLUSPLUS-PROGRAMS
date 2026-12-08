#include<iostream>
using namespace std;
int main()
{
    int first_number,second_number;
    cout<<"enter the first number :";
    cin>>first_number;
    cout<<"enter the second number :";
    cin>>second_number;
    if(first_number>second_number)
    {
       cout<<"first number is greater ";
    }
    else if(first_number<second_number)
    {
        cout<<"second number is greater ";
    }
    else
    {
        cout<<"equal";}
        return 0;
}
