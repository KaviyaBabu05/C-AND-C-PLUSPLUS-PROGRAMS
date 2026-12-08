#include <iostream>
using namespace std;
int main()
{
    int a, b, gcd;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    int i = 1;
    while (i <= a && i <= b)
    {
        if (a % i == 0 && b % i == 0)
        {
            gcd = i;
        }
        i++;
    }
    cout << "GCD = " << gcd;
    return 0;
}
