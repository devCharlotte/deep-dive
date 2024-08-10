#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    int coin[10];
    for (int i = 0; i < n; i++) {
        cin >> coin[i];
    }
    int cnt = 0;
    for (int i = n - 1; i >= 0; i--) {
        cnt += k / coin[i];
        k %= coin[i];
    }
    cout << cnt;
    return 0;
}
