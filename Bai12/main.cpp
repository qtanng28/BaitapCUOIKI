#include <iostream>
    using namespace std;

    bool isPalindrome(int n) {
        int r = 0;
        for (int t = n; t > 0; t /= 10)
            r = r * 10 + t % 10;
        return n == r;
    }

    int main() {
        int n;
        cout << "Nhap so: ";
        cin >> n;
        cout << (isPalindrome(n) ? "La so doi xung" : "Khong phai so doi xung") << endl;
        return 0;
    }