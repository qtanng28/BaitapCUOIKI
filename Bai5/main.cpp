#include <iostream>
    using namespace std;

    int main() {
        int number;
        cout << "Nhap number: ";
        cin >> number;
        bool isPrime = number >= 2;
        for (int i = 2; isPrime && i <= number / i; i++)
            if (number % i == 0) isPrime = false;
        cout << (isPrime ? "prime" : "not prime") << endl;
        return 0;
    }