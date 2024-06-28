#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    vector<int> a(n), pos(n), lis;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        int idx = lower_bound(lis.begin(), lis.end(), a[i]) - lis.begin();
        if (idx == lis.size()) lis.push_back(a[i]);
        else lis[idx] = a[i];
        pos[i] = idx;
    }
    int len = lis.size();
    vector<int> ans;
    int need = len - 1;
    for (int i = n - 1; i >= 0 && need >= 0; i--) {
        if (pos[i] == need) {
            ans.push_back(a[i]);
            need--;
        }
    }
    cout << len << '\n';
    for (int i = ans.size() - 1; i >= 0; i--) {
        cout << ans[i] << ' ';
    }
    return 0;
}
