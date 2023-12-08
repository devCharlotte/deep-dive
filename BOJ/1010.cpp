#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        long long ans = 1;
        for (int i = 1; i <= n; i++) {
            ans = ans * (m - n + i) / i;
        }
        cout << ans << '\n';
    }
    return 0;
}
