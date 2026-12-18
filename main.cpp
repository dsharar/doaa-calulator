#include <iostream>
#include <iomanip>
#include <limits>
#include <cmath>

using namespace std;

void showMenu() {
    cout << "\n========== SIMPLE CALCULATOR ==========\n";
    cout << "1. Addition (+)\n";
    cout << "2. Subtraction (-)\n";
    cout << "3. Multiplication (*)\n";
    cout << "4. Division (/)\n";
    cout << "5. Modulus (%) - integers only\n";
    cout << "6. Power (x^y)\n";
    cout << "7. Square root\n";
    cout << "0. Exit\n";
    cout << "Choose an operation: ";
}

double readNumber(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        if (cin >> value) return value;
        cout << "Invalid input. Please enter a number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    cout << fixed << setprecision(2);
    int choice;

    do {
        showMenu();
        if (!(cin >> choice)) {
            cout << "Please enter a valid menu number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (choice == 0) {
            cout << "Calculator closed. Goodbye!\n";
            break;
        }

        if (choice < 1 || choice > 7) {
            cout << "That option is not on the menu.\n";
            continue;
        }

        double first = readNumber("Enter the first number: ");
        double second = 0;
        if (choice != 7) second = readNumber("Enter the second number: ");

        switch (choice) {
            case 1:
                cout << "Result: " << first + second << '\n';
                break;
            case 2:
                cout << "Result: " << first - second << '\n';
                break;
            case 3:
                cout << "Result: " << first * second << '\n';
                break;
            case 4:
                if (second == 0)
                    cout << "Error: division by zero is not allowed.\n";
                else
                    cout << "Result: " << first / second << '\n';
                break;
            case 5:
                if (floor(first) != first || floor(second) != second) {
                    cout << "Error: modulus requires whole numbers.\n";
                } else if (static_cast<long long>(second) == 0) {
                    cout << "Error: modulus by zero is not allowed.\n";
                } else {
                    cout << "Result: "
                         << static_cast<long long>(first) % static_cast<long long>(second)
                         << '\n';
                }
                break;
            case 6:
                cout << "Result: " << pow(first, second) << '\n';
                break;
            case 7:
                if (first < 0)
                    cout << "Error: a real square root cannot be calculated for a negative number.\n";
                else
                    cout << "Result: " << sqrt(first) << '\n';
                break;
        }
    } while (true);

    return 0;
}
