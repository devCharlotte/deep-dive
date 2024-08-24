#include <iostream>
#include <algorithm>
using namespace std;

int n, m;
int arr[8], pick[8];
bool used[8];

void dfs(int depth) {
    if (depth == m) {
        for (int i = 0; i < m; i++) cout << pick[i] << ' ';
        cout << '\n';
        return;
    }
    int prev = -1;
    for (int i = 0; i < n; i++) {
        if (used[i] || arr[i] == prev) continue;
        prev = arr[i];
        used[i] = true;
        pick[depth] = arr[i];
        dfs(depth + 1);
        used[i] = false;
    }
}

int main() {
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + n);
    dfs(0);
    return 0;
}
