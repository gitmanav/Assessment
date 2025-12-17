#include <iostream>
#include <string>
using namespace std;


class Calculator {
private:
    double a;
    double b;

public:
    Calculator(double num1, double num2) {
        a = num1;
        b = num2;
    }

    void calculate(string operation) {
        if (operation == "Addition" || operation == "+") {
            cout << "Result: " << a + b <<endl;
        } 
        else if (operation == "Subtraction" || operation == "-") {
            cout << "Result: " << a - b <<endl;
        } 
        else if (operation == "Multiplication" || operation == "*") {
            cout << "Result: " << a * b <<endl;
        } 
        else if (operation == "Division" || operation == "/") {
            if (b != 0) {
                cout << "Result: " << a / b <<endl;
            } else {
                cout << "Error: Division by zero is undefined." <<endl;
            }
        } 
        else {
            cout << "Error: Invalid operation type." <<endl;
        }
    }
};

int main() {
    double val1, val2;
    string op;

    cout << "Enter first number (a): ";
    cin >> val1;
    cout << "Enter second number (b): ";
    cin >> val2;
    cout << "Enter operation (Addition, Subtraction, Multiplication, Division): ";
    cin >> op;
    Calculator myCalc(val1, val2);
    myCalc.calculate(op);
    return 0;
}