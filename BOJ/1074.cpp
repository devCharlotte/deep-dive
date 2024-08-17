#include <iostream>
using namespace std;

int main() {
    int n, r, c;
    cin >> n >> r >> c;
    int ans = 0;
    while (n > 0) {
        int half = 1 << (n - 1);
        int area = half * half;
        if (r < half && c >= half) {
            ans += area;
            c -= half;
        } else if (r >= half && c < half) {
            ans += area * 2;
            r -= half;
        } else if (r >= half && c >= half) {
            ans += area * 3;
            r -= half;
            c -= half;
        }
        n--;
    }
    cout << ans;
    return 0;
}
