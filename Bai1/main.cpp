#include <algorithm>
#include <cmath>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    cout << "Thu muc hien tai: " << filesystem::current_path() << "\n";

    ifstream in("./input/input.pgm", ios::binary);
    if (!in) {
        cout << "LOI: Khong mo duoc ./input/input.pgm\n";
        return 1;
    }

    auto skip = [&]() {
        in >> ws;
        while (in.peek() == '#') { in.ignore(10000, '\n'); in >> ws; }
    };

    string magic;
    int w = 0, h = 0, maxVal = 0;
    in >> magic; skip();
    in >> w >> h; skip();
    in >> maxVal;
    in.get();

    cout << "Header: " << magic << " | " << w << "x" << h << " | max=" << maxVal << "\n";
    if (w <= 0 || h <= 0) {
        cout << "LOI: Kich thuoc anh khong hop le!\n";
        return 1;
    }

    vector<vector<unsigned char>> image(h, vector<unsigned char>(w));
    long long hist[256]{};
    for (auto& row : image) {
        if (magic == "P5") {
            in.read(reinterpret_cast<char*>(row.data()), w);
        } else {
            for (unsigned char& px : row) { int v; in >> v; px = v; }
        }
        for (unsigned char px : row) ++hist[px];
    }

    double N = 1.0 * w * h, sum = 0, sq = 0, w0 = 0, s0 = 0, sq0 = 0, best = 1e30;
    for (int i = 0; i < 256; ++i) { sum += i * (double)hist[i]; sq += 1.0 * i * i * (double)hist[i]; }
    int th = 128;
    for (int t = 0; t < 255; ++t) {
        double c = (double)hist[t];
        w0 += c; s0 += t * c; sq0 += 1.0 * t * t * c;
        double w1 = N - w0;
        if (w0 <= 0 || w1 <= 0) continue;
        double p0 = w0 / N, p1 = w1 / N, m0 = s0 / w0, m1 = (sum - s0) / w1;
        double v0 = max(sq0 / w0 - m0 * m0, 1.0), v1 = max((sq - sq0) / w1 - m1 * m1, 1.0);
        double j = p0 * (0.5 * log(v0) - log(p0)) + p1 * (0.5 * log(v1) - log(p1));
        if (j < best) { best = j; th = t + 1; }
    }

    for (auto& row : image)
        for (unsigned char& px : row)
            px = (px >= th) ? 255 : 0;

    filesystem::create_directories("./output");
    ofstream out("./output/output.pgm", ios::binary);
    out << "P5\n" << w << ' ' << h << "\n255\n";
    for (const auto& row : image)
        out.write(reinterpret_cast<const char*>(row.data()), w);

    cout << "THANH CONG! Nguong th = " << th << "\n";
    return 0;
}