#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, x;
    cin >> n;
    int mn = 1000001, mx = -1000001;
    for (int i = 0; i < n; i++) {
        cin >> x;
        if (x < mn) mn = x;
        if (x > mx) mx = x;
    }
    cout << mn << ' ' << mx;
    return 0;
}
