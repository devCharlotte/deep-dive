#include <iostream>
#include <string>
#include <list>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        list<char> pw;
        auto cur = pw.end();
        for (char c : s) {
            if (c == '<') {
                if (cur != pw.begin()) cur--;
            } else if (c == '>') {
                if (cur != pw.end()) cur++;
            } else if (c == '-') {
                if (cur != pw.begin()) {
                    cur--;
                    cur = pw.erase(cur);
                }
            } else {
                pw.insert(cur, c);
            }
        }
        for (char c : pw) cout << c;
        cout << '\n';
    }
    return 0;
}
