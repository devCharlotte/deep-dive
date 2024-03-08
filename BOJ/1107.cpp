#include <iostream>
#include <cstdlib>
using namespace std;

bool broken[10];

int press(int c) {
    if (c == 0) return broken[0] ? 0 : 1;
    int len = 0;
    while (c > 0) {
        if (broken[c % 10]) return 0;
        len++;
        c /= 10;
    }
    return len;
}

int main() {
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        broken[x] = true;
    }
    int ans = abs(n - 100);
    for (int c = 0; c <= 1000000; c++) {
        int len = press(c);
        if (len > 0) {
            ans = min(ans, len + abs(c - n));
        }
    }
    cout << ans;
    return 0;
}
