#include <iostream>
#include <cstring>
using namespace std;

int m, n;
int field[50][50];
bool visited[50][50];
int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

void dfs(int x, int y) {
    visited[x][y] = true;
    for (int d = 0; d < 4; d++) {
        int nx = x + dx[d];
        int ny = y + dy[d];
        if (nx < 0 || ny < 0 || nx >= m || ny >= n) continue;
        if (field[nx][ny] && !visited[nx][ny]) dfs(nx, ny);
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int k;
        cin >> m >> n >> k;
        memset(field, 0, sizeof(field));
        memset(visited, false, sizeof(visited));
        for (int i = 0; i < k; i++) {
            int x, y;
            cin >> x >> y;
            field[x][y] = 1;
        }
        int cnt = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (field[i][j] && !visited[i][j]) {
                    dfs(i, j);
                    cnt++;
                }
            }
        }
        cout << cnt << '\n';
    }
    return 0;
}
