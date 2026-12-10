#include <iostream>
    using namespace std;

    bool isPerfect(int n) {
        if (n < 2) return false;
        int sum = 1;
        for (int i = 2; i * i <= n; i++)
            if (n % i == 0) {
                sum += i;
                if (i != n / i) sum += n / i;
            }
        return sum == n;
    }

    int main() {
        int n;
        cout << "Nhap so: ";
        cin >> n;
        cout << (isPerfect(n) ? "La so hoan thien" : "Khong phai so hoan thien") << endl;
        return 0;
    }