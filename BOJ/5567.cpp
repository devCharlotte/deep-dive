#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> adj[501];
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    int dist[501];
    for (int i = 1; i <= n; i++) dist[i] = -1;
    queue<int> q;
    q.push(1);
    dist[1] = 0;
    while (!q.empty()) {
        int cur = q.front();
        q.pop();
        if (dist[cur] == 2) continue;
        for (int nxt : adj[cur]) {
            if (dist[nxt] == -1) {
                dist[nxt] = dist[cur] + 1;
                q.push(nxt);
            }
        }
    }
    int cnt = 0;
    for (int i = 2; i <= n; i++) {
        if (dist[i] == 1 || dist[i] == 2) cnt++;
    }
    cout << cnt;
    return 0;
}
