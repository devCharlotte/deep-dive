#include <iostream>
using namespace std;

int paper[2187][2187];
int cnt[3];

void solve(int x, int y, int size) {
    int v = paper[x][y];
    bool same = true;
    for (int i = x; i < x + size && same; i++) {
        for (int j = y; j < y + size; j++) {
            if (paper[i][j] != v) {
                same = false;
                break;
            }
        }
    }
    if (same) {
        cnt[v + 1]++;
        return;
    }
    int k = size / 3;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            solve(x + i * k, y + j * k, k);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> paper[i][j];
        }
    }
    solve(0, 0, n);
    cout << cnt[0] << '\n' << cnt[1] << '\n' << cnt[2];
    return 0;
}
