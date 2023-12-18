#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    while (cin >> s) {
        if (s == "0") break;
        bool ok = true;
        int n = s.length();
        for (int i = 0; i < n / 2; i++) {
            if (s[i] != s[n - 1 - i]) {
                ok = false;
                break;
            }
        }
        cout << (ok ? "yes" : "no") << '\n';
    }
    return 0;
}
