#include <iostream>
using namespace std;

int paper[128][128];
int white, blue;

void solve(int x, int y, int size) {
    int color = paper[x][y];
    bool same = true;
    for (int i = x; i < x + size && same; i++) {
        for (int j = y; j < y + size; j++) {
            if (paper[i][j] != color) {
                same = false;
                break;
            }
        }
    }
    if (same) {
        if (color == 0) white++;
        else blue++;
        return;
    }
    int half = size / 2;
    solve(x, y, half);
    solve(x, y + half, half);
    solve(x + half, y, half);
    solve(x + half, y + half, half);
}

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> paper[i][j];
        }
    }
    solve(0, 0, n);
    cout << white << '\n' << blue;
    return 0;
}
