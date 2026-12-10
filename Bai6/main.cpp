#include <iostream>
    using namespace std;

    int main() {
        int decimal;
        long long binary = 0, p = 1;
        cout << "Nhap decimal: ";
        cin >> decimal;
        while (decimal > 0) {
            binary += decimal % 2 * p;
            p *= 10;
            decimal /= 2;
        }
        cout << "binary = " << binary << endl;
        return 0;
    }