#include <iostream>
using namespace std;

int main() {
    long long n, l;
    cin >> n >> l;
    for (long long len = l; len <= 100; len++) {
        long long t = n - len * (len - 1) / 2;
        if (t < 0) break;
        if (t % len == 0) {
            long long a = t / len;
            for (long long i = 0; i < len; i++) {
                cout << a + i << ' ';
            }
            return 0;
        }
    }
    cout << -1;
    return 0;
}
