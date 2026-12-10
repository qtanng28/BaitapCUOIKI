#include <iostream>
    #include <string>
    using namespace std;

    string digit_text(int number) {
        string s[] = {"zero", "one", "two", "three", "four", "five"};
        return number >= 0 && number <= 5 ? s[number] : "invalid number";
    }

    int main() {
        int number;
        cout << "Nhap so: ";
        cin >> number;
        string result = digit_text(number);
        cout << "number = " << result << endl;
        return 0;
    }