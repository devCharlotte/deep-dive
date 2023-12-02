#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> adj[101];
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    bool visited[101] = {false};
    queue<int> q;
    q.push(1);
    visited[1] = true;
    int cnt = 0;
    while (!q.empty()) {
        int cur = q.front();
        q.pop();
        for (int nxt : adj[cur]) {
            if (!visited[nxt]) {
                visited[nxt] = true;
                cnt++;
                q.push(nxt);
            }
        }
    }
    cout << cnt;
    return 0;
}
