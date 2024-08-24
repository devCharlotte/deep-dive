#include <iostream>
#include <algorithm>
using namespace std;

int n, m;
int arr[8], pick[8];

void dfs(int depth) {
    if (depth == m) {
        for (int i = 0; i < m; i++) cout << pick[i] << ' ';
        cout << '\n';
        return;
    }
    for (int i = 0; i < n; i++) {
        pick[depth] = arr[i];
        dfs(depth + 1);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + n);
    n = unique(arr, arr + n) - arr;
    dfs(0);
    return 0;
}
