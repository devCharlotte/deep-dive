#include <iostream>
#include <vector>
using namespace std;

vector<int> adj[1001];
bool visited[1001];

void dfs(int x) {
    visited[x] = true;
    for (int nxt : adj[x]) {
        if (!visited[nxt]) dfs(nxt);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            dfs(i);
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}
