#include <iostream>
    using namespace std;

    void area(double *length, double *width, double *result) {
        *result = (*length) * (*width);
    }

    int main() {
        double length, width, result = 0;
        cout << "Nhap length, width: ";
        cin >> length >> width;
        area(&length, &width, &result);
        cout << "result = " << result << endl;
        return 0;
    