#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int mn = 1000001, mx = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x < mn) mn = x;
        if (x > mx) mx = x;
    }
    cout << (long long)mn * mx;
    return 0;
}
