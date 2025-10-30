#include <iostream>
#include <limits>

void clearInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int main() {
    std::cout << "=== Simple Calculator ===\n";

    bool continueCalc = true;
    while (continueCalc) {
        double num1, num2;
        char op;

        std::cout << "\nEnter first number: ";
        while (!(std::cin >> num1)) {
            std::cout << "Invalid input. Please enter a number: ";
            clearInput();
        }

        std::cout << "Enter an operator (+, -, *, /): ";
        std::cin >> op;

        std::cout << "Enter second number: ";
        while (!(std::cin >> num2)) {
            std::cout << "Invalid input. Please enter a number: ";
            clearInput();
        }

        switch (op) {
            case '+':
                std::cout << "Result: " << num1 + num2 << "\n";
                break;
            case '-':
                std::cout << "Result: " << num1 - num2 << "\n";
                break;
            case '*':
                std::cout << "Result: " << num1 * num2 << "\n";
                break;
            case '/':
                if (num2 == 0) {
                    std::cout << "Error: Division by zero is not allowed.\n";
                } else {
                    std::cout << "Result: " << num1 / num2 << "\n";
                }
                break;
            default:
                std::cout << "Invalid operator. Please use +, -, *, or /.\n";
        }

        std::cout << "\nDo you want to perform another calculation? (y/n): ";
        char choice;
        std::cin >> choice;
        continueCalc = (choice == 'y' || choice == 'Y');
    }

    std::cout << "\nThank you for using the calculator!\n";
    return 0;
}