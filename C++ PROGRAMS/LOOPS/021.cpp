#include <iostream>
using namespace std;
int main()
{
    int choice, a, b;
    do
    {
        cout << "\n1. Addition";
        cout << "\n2. Subtraction";
        cout << "\n3. Multiplication";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;
        if (choice >= 1 && choice <= 3)
        {
            cout << "Enter two numbers: ";
            cin >> a >> b;
        }
        switch (choice)
        {
            case 1:
                cout << "Sum = " << a + b;
                break;

            case 2:
                cout << "Difference = " << a - b;
                break;

            case 3:
                cout << "Product = " << a * b;
                break;

            case 4:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice";
        }
    } while (choice != 4);
    return 0;
}
