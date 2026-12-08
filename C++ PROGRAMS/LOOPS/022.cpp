#include <iostream>
using namespace std;
int main()
{
    int n;
    do
    {
        cout << "Enter a number between 1 and 100: ";
        cin >> n;
        if (n < 1 || n > 100)
            cout << "Invalid number. Try again.\n";
    } while (n < 1 || n > 100);
    cout << "Valid number = " << n;
    return 0;
}
