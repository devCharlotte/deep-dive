#include <iostream>
using namespace std;

int main() {
    int n, m;
    int basket[101] = {0};
    cin >> n >> m;
    while (m--) {
        int i, j, k;
        cin >> i >> j >> k;
        for (int x = i; x <= j; x++) {
            basket[x] = k;
        }
    }
    for (int i = 1; i <= n; i++) {
        cout << basket[i] << ' ';
    }
    return 0;
}
