#include <iostream>
#include <cstring>
using namespace std;

int w, h;
int map_[50][50];
bool visited[50][50];
int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

void dfs(int x, int y) {
    visited[x][y] = true;
    for (int d = 0; d < 8; d++) {
        int nx = x + dx[d];
        int ny = y + dy[d];
        if (nx < 0 || ny < 0 || nx >= h || ny >= w) continue;
        if (map_[nx][ny] && !visited[nx][ny]) dfs(nx, ny);
    }
}

int main() {
    while (true) {
        cin >> w >> h;
        if (w == 0 && h == 0) break;
        memset(visited, false, sizeof(visited));
        for (int i = 0; i < h; i++) {
            for (int j = 0; j < w; j++) {
                cin >> map_[i][j];
            }
        }
        int cnt = 0;
        for (int i = 0; i < h; i++) {
            for (int j = 0; j < w; j++) {
                if (map_[i][j] && !visited[i][j]) {
                    dfs(i, j);
                    cnt++;
                }
            }
        }
        cout << cnt << '\n';
    }
    return 0;
}
