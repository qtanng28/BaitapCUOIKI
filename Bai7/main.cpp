#include <iostream>
using namespace std;

int main() {
    int number, r = 0;
    cin >> number;
    for(int n = number; n > 0; n /= 10) {
        r = r * 10 + n % 10;
    }
    cout << (number == r ? "is palindrome" : "not a palindrome");
}