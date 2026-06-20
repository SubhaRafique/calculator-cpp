#include <iostream>
using namespace std;

// Calculator class - demonstrates OOP concepts (Encapsulation)
class Calculator {
private:
    double num1, num2;
    char operation;

public:
    // Function to take input from user
    void getInput() {
        cout << "Enter first number: ";
        cin >> num1;

        cout << "Enter operator (+, -, *, /): ";
        cin >> operation;

        cout << "Enter second number: ";
        cin >> num2;
    }

    // Function to perform calculation
    double calculate() {
        switch (operation) {
            case '+':
                return num1 + num2;
            case '-':
                return num1 - num2;
            case '*':
                return num1 * num2;
            case '/':
                if (num2 != 0)
                    return num1 / num2;
                else {
                    cout << "Error: Division by zero is not allowed!" << endl;
                    return 0;
                }
            default:
                cout << "Error: Invalid operator!" << endl;
                return 0;
        }
    }

    // Function to display result
    void displayResult(double result) {
        cout << "Result: " << num1 << " " << operation << " " << num2 << " = " << result << endl;
    }
};

int main() {
    Calculator calc;
    char choice;

    do {
        calc.getInput();
        double result = calc.calculate();
        calc.displayResult(result);

        cout << "\nDo you want to calculate again? (y/n): ";
        cin >> choice;
        cout << endl;

    } while (choice == 'y' || choice == 'Y');

    cout << "Thank you for using the Calculator!" << endl;
    return 0;
}
