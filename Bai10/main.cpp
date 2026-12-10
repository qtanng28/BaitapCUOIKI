q#include <iostream>
    #include <iomanip>
    using namespace std;

    double add(double a, double b) { return a + b; }
    double sub(double a, double b) { return a - b; }
    double mul(double a, double b) { return a * b; }
    double divi(double a, double b) { return a / b; }

    double test(double number1, char operate, double number2) {
        switch (operate) {
            case '+': return add(number1, number2);
            case '-': return sub(number1, number2);
            case '*': return mul(number1, number2);
            case '/': return divi(number1, number2);
            default: return -1;
        }
    }

    int main() {
        double number1, number2;
        char operate;
        cout << "Nhap number1 operate number2: ";
        cin >> number1 >> operate >> number2;
        cout << fixed << setprecision(6) << test(number1, operate, number2) << endl;
        return 0;
    }