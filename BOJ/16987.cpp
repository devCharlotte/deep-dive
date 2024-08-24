#include <iostream>
using namespace std;

int n;
int s[8], w[8];
int ans;

void dfs(int cur) {
    if (cur == n) {
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] <= 0) cnt++;
        }
        if (cnt > ans) ans = cnt;
        return;
    }
    if (s[cur] <= 0) {
        dfs(cur + 1);
        return;
    }
    bool hit = false;
    for (int i = 0; i < n; i++) {
        if (i == cur || s[i] <= 0) continue;
        hit = true;
        s[cur] -= w[i];
        s[i] -= w[cur];
        dfs(cur + 1);
        s[cur] += w[i];
        s[i] += w[cur];
    }
    if (!hit) dfs(cur + 1);
}

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> s[i] >> w[i];
    }
    dfs(0);
    cout << ans;
    return 0;
}
