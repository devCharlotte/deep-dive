#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[1000], up[1000], down[1000];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        up[i] = 1;
        for (int j = 0; j < i; j++) {
            if (a[j] < a[i] && up[j] + 1 > up[i]) up[i] = up[j] + 1;
        }
    }
    for (int i = n - 1; i >= 0; i--) {
        down[i] = 1;
        for (int j = n - 1; j > i; j--) {
            if (a[j] < a[i] && down[j] + 1 > down[i]) down[i] = down[j] + 1;
        }
    }
    int ans = 0;
    for (int i = 0; i < n; i++) {
        if (up[i] + down[i] - 1 > ans) ans = up[i] + down[i] - 1;
    }
    cout << ans;
    return 0;
}
