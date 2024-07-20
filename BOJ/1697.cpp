#include <iostream>
#include <queue>
using namespace std;

int dist[100001];

int main() {
    int n, k;
    cin >> n >> k;
    for (int i = 0; i <= 100000; i++) dist[i] = -1;
    queue<int> q;
    q.push(n);
    dist[n] = 0;
    while (!q.empty()) {
        int cur = q.front();
        q.pop();
        if (cur == k) break;
        int nxt[3] = {cur - 1, cur + 1, cur * 2};
        for (int i = 0; i < 3; i++) {
            int x = nxt[i];
            if (x < 0 || x > 100000) continue;
            if (dist[x] != -1) continue;
            dist[x] = dist[cur] + 1;
            q.push(x);
        }
    }
    cout << dist[k];
    return 0;
}
