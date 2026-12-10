#include <iostream>
    #include <string>
    using namespace std;

    bool isDigit(char c) { return c >= '0' && c <= '9'; }
    bool isLetter(char c) { return (c | 32) >= 'a' && (c | 32) <= 'z'; }

    int main() {
        string s;
        int digits = 0, letters = 0;
        cout << "Nhap chuoi: ";
        getline(cin, s);
        for (char c : s) digits += isDigit(c), letters += isLetter(c);
        cout << "So ky tu so: " << digits << "\nSo ky tu chu: " << letters << endl;
        return 0;
    }