#include <iostream>
using namespace std;

int main() {
    int mx = 0, idx = 0;
    for (int i = 1; i <= 9; i++) {
        int x;
        cin >> x;
        if (x > mx) {
            mx = x;
            idx = i;
        }
    }
    cout << mx << '\n' << idx;
    return 0;
}
