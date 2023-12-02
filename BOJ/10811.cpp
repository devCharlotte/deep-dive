#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n, m;
    int arr[101];
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        arr[i] = i;
    }
    while (m--) {
        int i, j;
        cin >> i >> j;
        reverse(arr + i, arr + j + 1);
    }
    for (int i = 1; i <= n; i++) {
        cout << arr[i] << ' ';
    }
    return 0;
}
