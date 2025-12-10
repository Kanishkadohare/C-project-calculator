#include <iostream>
#include<cmath>

using namespace std;

int main() {
    int choice;
    double num1, num2, result;

    while (true) {
        cout << "Start Calculator" << endl;
        cout << "1. Addition" << endl;
        cout << "2. Subtraction" << endl;
        cout << "3. Multiplication" << endl;
        cout << "4. Division" << endl;
        cout << "5. Square" << endl;
        cout << "6. Cube" << endl;
        cout << "7. Modulus" << endl;
        cout << "8. Power" << endl;
        cout << "9. Square Root" << endl;
        cout << "10. Cube Root" << endl;
        cout << "11. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;


        switch (choice) {
            case 1:
                // Addition
                cout << "Enter first number: ";
                cin >> num1;
                cout << "Enter second number: ";
                cin >> num2;
                result = num1 + num2;
                cout << "Result: " << result << endl;
                break;
            case 2:
                // Subtraction
                cout << "Enter first number: ";
                cin >> num1;
                cout << "Enter second number: ";
                cin >> num2;
                result = num1 - num2;
                cout << "Result: " << result << endl;
                break;
            case 3:
                // Multiplication
                cout << "Enter first number: ";
                cin >> num1;
                cout << "Enter second number: ";
                cin >> num2;
                result = num1 * num2;
                cout << "Result: " << result << endl;
                break;
            case 4:
                // Division
                cout << "Enter first number: ";
                cin >> num1;
                cout << "Enter second number: ";
                cin >> num2;
                if (num2 != 0) {
                    result = num1 / num2;
                    cout << "Result: " << result << endl;
                } else {
                    cout << "Error: Division by zero!" << endl;
                }
                break;
            case 5:
                // Square
                cout << "Enter a number: ";
                cin >> num1;
                result = num1 * num1;
                cout << "Result: " << result << endl;
                break;
            case 6:
                // Cube
                cout << "Enter a number: ";
                cin >> num1;
                result = num1 * num1 * num1;
                cout << "Result: " << result << endl;
                break;
            case 7:
                // Modulus
                cout << "Enter first number: ";
                cin >> num1;
                cout << "Enter second number: ";
                cin >> num2;
                result = (int)num1 % (int)num2;
                cout << "Result: " << result << endl;
                break;
            case 8:
                // Power
                cout << "Enter base number: ";
                cin >> num1;
                cout << "Enter exponent: ";
                cin >> num2;
                result = pow(num1, num2);
                cout << "Result: " << result << endl;
                break;
            case 9:
                // Square Root
                cout << "Enter a number: ";
                cin >> num1;
                result = sqrt(num1);
                cout << "Result: " << result << endl;
                break;
            case 10:
                // Cube Root
                cout << "Enter a number: ";
                cin >> num1;
                result = cbrt(num1);
                cout << "Result: " << result << endl;
                break;
            case 11:
                return 0;
            default:
                cout << "Invalid choice!" << endl;
        }
                cout << endl;

    }

    return 0;
}   