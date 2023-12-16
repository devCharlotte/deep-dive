#include <iostream>
using namespace std;

int main() {
    int a, b, n;
    cin >> a >> b >> n;
    int r = a % b;
    int d = 0;
    for (int i = 0; i < n; i++) {
        r *= 10;
        d = r / b;
        r %= b;
    }
    cout << d;
    return 0;
}
