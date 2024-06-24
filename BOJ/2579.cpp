#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    int s[301] = {0}, dp[301] = {0};
    for (int i = 1; i <= n; i++) {
        cin >> s[i];
    }
    dp[1] = s[1];
    if (n >= 2) dp[2] = s[1] + s[2];
    for (int i = 3; i <= n; i++) {
        dp[i] = max(dp[i - 2], dp[i - 3] + s[i - 1]) + s[i];
    }
    cout << dp[n];
    return 0;
}
