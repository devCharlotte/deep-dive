#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    int b, c;
    cin >> b >> c;
    long long ans = 0;
    for (int i = 0; i < n; i++) {
        ans++;
        int rest = a[i] - b;
        if (rest > 0) ans += (rest + c - 1) / c;
    }
    cout << ans;
    return 0;
}
