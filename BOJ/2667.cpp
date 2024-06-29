#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int n;
string map_[25];
bool visited[25][25];
int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

int dfs(int x, int y) {
    visited[x][y] = true;
    int cnt = 1;
    for (int d = 0; d < 4; d++) {
        int nx = x + dx[d];
        int ny = y + dy[d];
        if (nx < 0 || ny < 0 || nx >= n || ny >= n) continue;
        if (map_[nx][ny] == '1' && !visited[nx][ny]) cnt += dfs(nx, ny);
    }
    return cnt;
}

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> map_[i];
    }
    vector<int> v;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (map_[i][j] == '1' && !visited[i][j]) v.push_back(dfs(i, j));
        }
    }
    sort(v.begin(), v.end());
    cout << v.size() << '\n';
    for (int x : v) cout << x << '\n';
    return 0;
}
