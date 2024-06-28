#include <iostream>
using namespace std;

const int MAX = 1000000;
long long f[MAX + 1];
long long g[MAX + 1];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    for (int i = 1; i <= MAX; i++) {
        for (int j = i; j <= MAX; j += i) {
            f[j] += i;
        }
    }
    for (int i = 1; i <= MAX; i++) {
        g[i] = g[i - 1] + f[i];
    }
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        cout << g[n] << '\n';
    }
    return 0;
}
