#include <iostream>
#include <string>
#include <cstring>
using namespace std;

int n;
string grid[100];
bool visited[100][100];
int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

void dfs(int x, int y) {
    visited[x][y] = true;
    for (int d = 0; d < 4; d++) {
        int nx = x + dx[d];
        int ny = y + dy[d];
        if (nx < 0 || ny < 0 || nx >= n || ny >= n) continue;
        if (!visited[nx][ny] && grid[nx][ny] == grid[x][y]) dfs(nx, ny);
    }
}

int count() {
    memset(visited, false, sizeof(visited));
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (!visited[i][j]) {
                dfs(i, j);
                cnt++;
            }
        }
    }
    return cnt;
}

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> grid[i];
    }
    int a = count();
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (grid[i][j] == 'G') grid[i][j] = 'R';
        }
    }
    int b = count();
    cout << a << ' ' << b;
    return 0;
}
