#include <iostream>
using namespace std;

int room[50][50];
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};

int main() {
    int n, m, r, c, d;
    cin >> n >> m >> r >> c >> d;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> room[i][j];
        }
    }
    int cnt = 0;
    while (true) {
        if (room[r][c] == 0) {
            room[r][c] = 2;
            cnt++;
        }
        bool found = false;
        for (int i = 0; i < 4; i++) {
            int nr = r + dx[i];
            int nc = c + dy[i];
            if (room[nr][nc] == 0) {
                found = true;
                break;
            }
        }
        if (found) {
            d = (d + 3) % 4;
            int nr = r + dx[d];
            int nc = c + dy[d];
            if (room[nr][nc] == 0) {
                r = nr;
                c = nc;
            }
        } else {
            int br = r - dx[d];
            int bc = c - dy[d];
            if (room[br][bc] == 1) break;
            r = br;
            c = bc;
        }
    }
    cout << cnt;
    return 0;
}
