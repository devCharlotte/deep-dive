#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int sum = 0, mx = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        sum += x;
        if (x > mx) mx = x;
    }
    int ans = (sum + 1) / 2;
    if (mx > ans) ans = mx;
    if (ans > 1440) cout << -1;
    else cout << ans;
    return 0;
}
