#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ans = 0;
    for (int i = 1; i < n; i++) {
        int sum = i, t = i;
        while (t > 0) {
            sum += t % 10;
            t /= 10;
        }
        if (sum == n) {
            ans = i;
            break;
        }
    }
    cout << ans;
    return 0;
}
