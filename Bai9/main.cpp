#include <iostream>
    using namespace std;

    void minimum(int &number1, int &number2) {
        if (number1 == number2) number1 = number2 = -1;
        else if (number1 < number2) number1 = -1;
        else number2 = -1;
    }

    int main() {
        int number1, number2;
        cout << "Nhap number1, number2: ";
        cin >> number1 >> number2;
        minimum(number1, number2);
        cout << "number1 = " << number1 << "\nnumber2 = " << number2 << endl;
        return 0;
    }