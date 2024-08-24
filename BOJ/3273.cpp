#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, x;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cin >> x;
    sort(a.begin(), a.end());
    int l = 0, r = n - 1, cnt = 0;
    while (l < r) {
        int sum = a[l] + a[r];
        if (sum == x) {
            cnt++;
            l++;
            r--;
        } else if (sum < x) {
            l++;
        } else {
            r--;
        }
    }
    cout << cnt;
    return 0;
}
