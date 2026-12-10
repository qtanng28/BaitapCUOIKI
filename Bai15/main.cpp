#include <iostream>
    using namespace std;

    int daysFromStart(int d, int m, int y) {
        int cum[] = {0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334};
        bool leap = (y % 4 == 0 && y % 100 != 0) || y % 400 == 0;
        return cum[m - 1] + d - 1 + (leap && m > 2);
    }

    int main() {
        int d, m, y;
        cout << "Nhap ngay thang nam: ";
        cin >> d >> m >> y;
        cout << "So ngay cach ngay dau nam: " << daysFromStart(d, m, y) << endl;
        return 0;
    }