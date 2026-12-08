#include <iostream>
using namespace std;
int main()
{
    int choice;
    do
    {
        cout << "\n1. Display message";
        cout << "\n2. Display number";
        cout << "\n3. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;
        switch (choice)
        {
            case 1:
                cout << "Welcome to C++";
                break;

            case 2:
                cout << "Number = 100";
                break;

            case 3:
                cout << "Goodbye!";
                break;

            default:
                cout << "Invalid choice";
        }
    } while (choice != 3);
    return 0;
}
