#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int x1, y1, r1, x2, y2, r2;
        cin >> x1 >> y1 >> r1 >> x2 >> y2 >> r2;
        int d = (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);
        int s = (r1 + r2) * (r1 + r2);
        int f = (r1 - r2) * (r1 - r2);
        if (d == 0 && r1 == r2) cout << -1 << '\n';
        else if (d == s || d == f) cout << 1 << '\n';
        else if (f < d && d < s) cout << 2 << '\n';
        else cout << 0 << '\n';
    }
    return 0;
}
