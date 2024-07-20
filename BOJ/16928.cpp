#include <iostream>
#include <queue>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    int jump[101];
    for (int i = 1; i <= 100; i++) jump[i] = i;
    for (int i = 0; i < n + m; i++) {
        int a, b;
        cin >> a >> b;
        jump[a] = b;
    }
    int dist[101];
    for (int i = 1; i <= 100; i++) dist[i] = -1;
    queue<int> q;
    q.push(1);
    dist[1] = 0;
    while (!q.empty()) {
        int cur = q.front();
        q.pop();
        for (int d = 1; d <= 6; d++) {
            int nxt = cur + d;
            if (nxt > 100) continue;
            nxt = jump[nxt];
            if (dist[nxt] == -1) {
                dist[nxt] = dist[cur] + 1;
                q.push(nxt);
            }
        }
    }
    cout << dist[100];
    return 0;
}
