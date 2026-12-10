#include <iostream>
    using namespace std;

    int main() {
        int a, b, x, y, z;
        cout << "Nhap 2 so: ";
        cin >> a >> b;
        cout << "Giam dan: " << max(a, b) << " " << min(a, b) << endl;
        cout << "Nhap 3 so: ";
        cin >> x >> y >> z;
        int mn = min(x, min(y, z)), mx = max(x, max(y, z)), mid = x + y + z - mn - mx;
        cout << "Tang dan: " << mn << " " << mid << " " << mx << "\nGiam dan: " << mx << " " << mid << " " << mn <<
        endl;
        return 0;
    }