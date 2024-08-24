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
    for (int i = start; i < n; i++) {
        pick[depth] = arr[i];
        dfs(i, depth + 1);
    }
}

int main() {
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + n);
    n = unique(arr, arr + n) - arr;
    dfs(0, 0);
    return 0;
}
