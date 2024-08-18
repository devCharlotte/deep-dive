#include <iostream>
#include <string>
using namespace std;

string img[64];

void solve(int x, int y, int size) {
    char c = img[x][y];
    bool same = true;
    for (int i = x; i < x + size && same; i++) {
        for (int j = y; j < y + size; j++) {
            if (img[i][j] != c) {
                same = false;
                break;
            }
        }
    }
    if (same) {
        cout << c;
        return;
    }
    int half = size / 2;
    cout << '(';
    solve(x, y, half);
    solve(x, y + half, half);
    solve(x + half, y, half);
    solve(x + half, y + half, half);
    cout << ')';
}

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> img[i];
    }
    solve(0, 0, n);
    return 0;
}
