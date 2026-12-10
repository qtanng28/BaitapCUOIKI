#include <iostream>
    #include <string>
    using namespace std;

    bool isUpper(char c) { return c >= 'A' && c <= 'Z'; }
    bool isLower(char c) { return c >= 'a' && c <= 'z'; }

    int main() {
        string s;
        int upper = 0, lower = 0;
        cout << "Nhap chuoi: ";
        getline(cin, s);
        for (char c : s) upper += isUpper(c), lower += isLower(c);
        cout << "So ky tu in hoa: " << upper << "\nSo ky tu in thuong: " << lower << endl;
        return 0;
    }