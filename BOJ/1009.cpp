#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int a, b;
        cin >> a >> b;
        int r = 1;
        a %= 10;
        for (int i = 0; i < b; i++) {
            r = r * a % 10;
        }
        if (r == 0) r = 10;
        cout << r << '\n';
    }
    return 0;
}
