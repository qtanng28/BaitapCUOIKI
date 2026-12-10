#include <iostream>
    using namespace std;

    int main() {
        int base, exponent;
        long long result = 1;
        cout << "Nhap base, exponent: ";
        cin >> base >> exponent;
        for (int i = 0; i < exponent; i++)
            result *= base;
        cout << "result = " << result << endl;
        return 0;
    }