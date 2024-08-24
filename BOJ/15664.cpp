#include <iostream>
#include <algorithm>
using namespace std;

int n, m;
int arr[8], pick[8];

void dfs(int start, int depth) {
    if (depth == m) {
        for (int i = 0; i < m; i++) cout << pick[i] << ' ';
        cout << '\n';
        return;
    }
    int prev = -1;
    for (int i = start; i < n; i++) {
        if (arr[i] == prev) continue;
        prev = arr[i];
        pick[depth] = arr[i];
        dfs(i + 1, depth + 1);
    }
}

int main() {
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + n);
    dfs(0, 0);
    return 0;
}
