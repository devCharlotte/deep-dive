#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    int ans = 0, num = 0;
    bool minus = false;
    for (int i = 0; i <= s.length(); i++) {
        if (i == s.length() || s[i] == '+' || s[i] == '-') {
            if (minus) ans -= num;
            else ans += num;
            num = 0;
            if (i < s.length() && s[i] == '-') minus = true;
        } else {
            num = num * 10 + (s[i] - '0');
        }
    }
    cout << ans;
    return 0;
}
