#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int m, n, x, y;
        cin >> m >> n >> x >> y;
        int ans = -1;
        for (long long k = x; k <= (long long)m * n; k += m) {
            if ((k - 1) % n + 1 == y) {
                ans = k;
                break;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
