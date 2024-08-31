#include <iostream>
#include <string>
#include <deque>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        string p, s;
        int n;
        cin >> p >> n >> s;
        deque<int> dq;
        int num = 0;
        bool reading = false;
        for (int i = 1; i < s.length(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                num = num * 10 + (s[i] - '0');
                reading = true;
            } else {
                if (reading) dq.push_back(num);
                num = 0;
                reading = false;
            }
        }
        bool rev = false, error = false;
        for (char c : p) {
            if (c == 'R') {
                rev = !rev;
            } else {
                if (dq.empty()) {
                    error = true;
                    break;
                }
                if (rev) dq.pop_back();
                else dq.pop_front();
            }
        }
        if (error) {
            cout << "error\n";
            continue;
        }
        cout << '[';
        if (rev) {
            for (int i = dq.size() - 1; i >= 0; i--) {
                cout << dq[i];
                if (i > 0) cout << ',';
            }
        } else {
            for (int i = 0; i < dq.size(); i++) {
                cout << dq[i];
                if (i + 1 < dq.size()) cout << ',';
            }
        }
        cout << "]\n";
    }
    return 0;
}
