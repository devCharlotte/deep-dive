#include <iostream>
using namespace std;

bool isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

int main() {
    int m, n;
    cin >> m >> n;
    int sum = 0, mn = -1;
    for (int i = m; i <= n; i++) {
        if (isPrime(i)) {
            sum += i;
            if (mn == -1) mn = i;
        }
    }
    if (mn == -1) {
        cout << -1;
    } else {
        cout << sum << '\n' << mn;
    }
    return 0;
}
