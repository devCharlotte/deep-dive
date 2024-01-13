#include <iostream>
using namespace std;

int main() {
    int n, f;
    cin >> n >> f;
    int base = n / 100 * 100;
    for (int i = 0; i < 100; i++) {
        if ((base + i) % f == 0) {
            if (i < 10) cout << 0;
            cout << i;
            break;
        }
    }
    return 0;
}
