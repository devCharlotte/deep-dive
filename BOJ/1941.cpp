#include <iostream>
#include <string>
#include <queue>
using namespace std;

string seat[5];
int pick[7];
int ans;
int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

bool connected() {
    bool sel[5][5] = {false};
    for (int i = 0; i < 7; i++) {
        sel[pick[i] / 5][pick[i] % 5] = true;
    }
    bool visited[5][5] = {false};
    queue<pair<int, int>> q;
    q.push({pick[0] / 5, pick[0] % 5});
    visited[pick[0] / 5][pick[0] % 5] = true;
    int cnt = 1;
    while (!q.empty()) {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();
        for (int d = 0; d < 4; d++) {
            int nx = x + dx[d];
            int ny = y + dy[d];
            if (nx < 0 || ny < 0 || nx >= 5 || ny >= 5) continue;
            if (!sel[nx][ny] || visited[nx][ny]) continue;
            visited[nx][ny] = true;
            cnt++;
            q.push({nx, ny});
        }
    }
    return cnt == 7;
}

void dfs(int start, int depth, int ycnt) {
    if (ycnt >= 4) return;
    if (depth == 7) {
        if (connected()) ans++;
        return;
    }
    for (int i = start; i < 25; i++) {
        pick[depth] = i;
        dfs(i + 1, depth + 1, ycnt + (seat[i / 5][i % 5] == 'Y'));
    }
}

int main() {
    for (int i = 0; i < 5; i++) {
        cin >> seat[i];
    }
    dfs(0, 0, 0);
    cout << ans;
    return 0;
}
