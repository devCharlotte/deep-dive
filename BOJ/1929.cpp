#include <iostream>
using namespace std;

bool notPrime[1000001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int m, n;
    cin >> m >> n;
    notPrime[0] = notPrime[1] = true;
    for (int i = 2; i * i <= n; i++) {
        if (notPrime[i]) continue;
        for (int j = i * i; j <= n; j += i) {
            notPrime[j] = true;
        }
    }
    for (int i = m; i <= n; i++) {
        if (!notPrime[i]) cout << i << '\n';
    }
    return 0;
}
