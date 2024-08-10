#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    vector<pair<int, int>> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i].second >> v[i].first;
    }
    sort(v.begin(), v.end());
    int cnt = 0, last = 0;
    for (int i = 0; i < n; i++) {
        if (v[i].second >= last) {
            last = v[i].first;
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}
