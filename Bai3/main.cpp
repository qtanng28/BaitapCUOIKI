#include <iostream>
    #include <cmath>
    using namespace std;

    void sum_difference(int *value1, int *value2) {
        int sum = *value1 + *value2;
        int diff = abs(*value2 - *value1);
        *value1 = sum;
        *value2 = diff;
    }

    int main() {
        int value1, value2;
        cout << "Nhap value1, value2: ";
        cin >> value1 >> value2;
        sum_difference(&value1, &value2);
        cout << "value1 = " << value1 << "\nvalue2 = " << value2 << endl;
        return 0;
    }