#include <iostream>
using namespace std;

int n, m;
int arr[9];
bool used[9];

void dfs(int depth) {
    if (depth == m) {
        for (int i = 0; i < m; i++) {
            cout << arr[i] << ' ';
        }
        cout << '\n';
        return;
    }
    for (int i = 1; i <= n; i++) {
        if (used[i]) continue;
        used[i] = true;
        arr[depth] = i;
        dfs(depth + 1);
        used[i] = false;
    }
}

int main() {
    cin >> n >> m;
    dfs(0);
    return 0;
}
