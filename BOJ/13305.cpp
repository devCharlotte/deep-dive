#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    vector<long long> road(n - 1), price(n);
    for (int i = 0; i < n - 1; i++) {
        cin >> road[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> price[i];
    }
    long long ans = 0;
    long long mn = price[0];
    for (int i = 0; i < n - 1; i++) {
        if (price[i] < mn) mn = price[i];
        ans += mn * road[i];
    }
    cout << ans;
    return 0;
}
