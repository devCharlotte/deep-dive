#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    string ans;
    cin >> ans;
    for (int i = 1; i < n; i++) {
        string s;
        cin >> s;
        for (int j = 0; j < ans.length(); j++) {
            if (ans[j] != s[j]) ans[j] = '?';
        }
    }
    cout << ans;
    return 0;
}
