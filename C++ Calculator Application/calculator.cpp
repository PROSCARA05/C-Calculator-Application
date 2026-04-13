// calculator.cpp
// Console-based calculator with arithmetic operations
// Demonstrates: functions, switch statements, loops, input validation

#include <iostream>
#include <cmath>
#include <limits>
#include <string>
#include <iomanip>

using namespace std;

class Calculator {
private:
    double memory;
    int operationCount;
    
    // Clear input buffer
    void clearInput() {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    
    // Get valid number input
    double getNumber(const string& prompt) {
        double num;
        while (true) {
            cout << prompt;
            cin >> num;
            
            if (cin.fail()) {
                cout << "❌ Invalid input! Please enter a number.\n";
                clearInput();
            } else {
                clearInput();
                return num;
            }
        }
    }
    
    // Get operation choice
    int getChoice() {
        int choice;
        while (true) {
            cout << "\nEnter your choice (1-8): ";
            cin >> choice;
            
            if (cin.fail() || choice < 1 || choice > 8) {
                cout << " Invalid choice! Please enter 1-8.\n";
                clearInput();
            } else {
                clearInput();
                return choice;
            }
        }
    }
    
public:
    Calculator() : memory(0), operationCount(0) {
        cout << " Calculator Initialized!\n";
    }
    
    // Basic arithmetic operations
    double add(double a, double b) {
        operationCount++;
        return a + b;
    }
    
    double subtract(double a, double b) {
        operationCount++;
        return a - b;
    }
    
    double multiply(double a, double b) {
        operationCount++;
        return a * b;
    }
    
    double divide(double a, double b) {
        operationCount++;
        if (b == 0) {
            cout << " Error: Division by zero!\n";
            return NAN;
        }
        return a / b;
    }
    
    // Advanced operations
    double power(double base, double exponent) {
        operationCount++;
        return pow(base, exponent);
    }
    
    double squareRoot(double num) {
        operationCount++;
        if (num < 0) {
            cout << " Error: Cannot calculate square root of negative number!\n";
            return NAN;
        }
        return sqrt(num);
    }
    
    double percentage(double num, double percent) {
        operationCount++;
        return num * (percent / 100.0);
    }
    
    // Memory operations
    void memoryStore(double value) {
        memory = value;
        cout << " Stored " << value << " in memory\n";
    }
    
    double memoryRecall() {
        cout << " Recalled " << memory << " from memory\n";
        return memory;
    }
    
    void memoryClear() {
        memory = 0;
        cout << " Memory cleared\n";
    }
    
    // Display operation count
    void showStats() {
        cout << "\n Statistics:\n";
        cout << "   Total operations performed: " << operationCount << "\n";
        cout << "   Memory value: " << memory << "\n";
    }
    
    // Display menu
    void showMenu() {
        cout << "\n" << string(50, '=') << "\n";
        cout << "         ADVANCED CALCULATOR\n";
        cout << string(50, '=') << "\n";
        cout << "1. Addition (+)\n";
        cout << "2. Subtraction (-)\n";
        cout << "3. Multiplication (*)\n";
        cout << "4. Division (/)\n";
        cout << "5. Power (x^y)\n";
        cout << "6. Square Root (√x)\n";
        cout << "7. Percentage (x% of y)\n";
        cout << "8. Exit\n";
        cout << string(50, '=') << "\n";
    }
    
    // Run calculator
    void run() {
        int choice;
        double a, b, result;
        
        while (true) {
            showMenu();
            choice = getChoice();
            
            if (choice == 8) {
                cout << "\n Thank you for using the calculator!\n";
                showStats();
                break;
            }
            
            cout << "\n" << string(40, '-') << "\n";
            
            switch (choice) {
                case 1: // Addition
                    a = getNumber("Enter first number: ");
                    b = getNumber("Enter second number: ");
                    result = add(a, b);
                    cout << fixed << setprecision(4);
                    cout << "\n " << a << " + " << b << " = " << result << "\n";
                    break;
                    
                case 2: // Subtraction
                    a = getNumber("Enter first number: ");
                    b = getNumber("Enter second number: ");
                    result = subtract(a, b);
                    cout << "\n " << a << " - " << b << " = " << result << "\n";
                    break;
                    
                case 3: // Multiplication
                    a = getNumber("Enter first number: ");
                    b = getNumber("Enter second number: ");
                    result = multiply(a, b);
                    cout << "\n " << a << " × " << b << " = " << result << "\n";
                    break;
                    
                case 4: // Division
                    a = getNumber("Enter numerator: ");
                    b = getNumber("Enter denominator: ");
                    result = divide(a, b);
                    if (!isnan(result)) {
                        cout << "\n " << a << " ÷ " << b << " = " << result << "\n";
                    }
                    break;
                    
                case 5: // Power
                    a = getNumber("Enter base: ");
                    b = getNumber("Enter exponent: ");
                    result = power(a, b);
                    cout << "\n " << a << "^" << b << " = " << result << "\n";
                    break;
                    
                case 6: // Square Root
                    a = getNumber("Enter number: ");
                    result = squareRoot(a);
                    if (!isnan(result)) {
                        cout << "\n √" << a << " = " << result << "\n";
                    }
                    break;
                    
                case 7: // Percentage
                    a = getNumber("Enter number: ");
                    b = getNumber("Enter percentage: ");
                    result = percentage(a, b);
                    cout << "\n " << b << "% of " << a << " = " << result << "\n";
                    break;
            }
            
            // Memory options after calculation
            if (!isnan(result) && choice >= 1 && choice <= 7) {
                cout << "\n" << string(30, '-') << "\n";
                cout << "Memory Options:\n";
                cout << "1. Store result in memory\n";
                cout << "2. Recall memory\n";
                cout << "3. Clear memory\n";
                cout << "4. Continue without memory\n";
                
                int memChoice;
                cout << "Choice: ";
                cin >> memChoice;
                clearInput();
                
                switch (memChoice) {
                    case 1:
                        memoryStore(result);
                        break;
                    case 2:
                        cout << "Memory value: " << memoryRecall() << "\n";
                        break;
                    case 3:
                        memoryClear();
                        break;
                    default:
                        break;
                }
            }
            
            cout << "\n" << string(40, '-') << "\n";
        }
    }
};

// Main function
int main() {
    cout << "\n" << string(50, '#') << "\n";
    cout << "#     WELCOME TO CONSOLE CALCULATOR     #\n";
    cout << string(50, '#') << "\n";
    
    Calculator calc;
    calc.run();
    
    cout << "\nPress Enter to exit...";
    cin.get();
    
    return 0;
}