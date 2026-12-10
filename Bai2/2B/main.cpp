#include <iostream>
    using namespace std;

    char b[9] = {'1','2','3','4','5','6','7','8','9'};

    void draw() {
        for (int i = 0; i < 9; i++) {
            cout << " " << b[i] << (i % 3 == 2 ? "\n" : " |");
            if (i == 2 || i == 5) cout << "---+---+---\n";
        }
    }

    bool win(char p) {
        int w[8][3] = {{0,1,2},{3,4,5},{6,7,8},{0,3,6},{1,4,7},{2,5,8},{0,4,8},{2,4,6}};
        for (auto &x : w)
            if (b[x[0]] == p && b[x[1]] == p && b[x[2]] == p) return true;
        return false;
    }

    int main() {
        char p = 'X';
        for (int turn = 0; turn < 9; turn++) {
            draw();
            int m;
            cout << "Player " << p << " (1-9): ";
            while (!(cin >> m) || m < 1 || m > 9 || b[m - 1] == 'X' || b[m - 1] == 'O') {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid, retry: ";
            }
            b[m - 1] = p;
            if (win(p)) {
                draw();
                cout << "Player " << p << " wins!\n";
                return 0;
            }
            p = (p == 'X') ? 'O' : 'X';
        }
        draw();
        cout << "Draw!\n";
        return 0;
    }