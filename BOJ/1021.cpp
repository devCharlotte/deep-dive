#include <iostream>
#include <deque>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    deque<int> dq;
    for (int i = 1; i <= n; i++) {
        dq.push_back(i);
    }
    int ans = 0;
    while (m--) {
        int x;
        cin >> x;
        int idx = 0;
        for (int i = 0; i < dq.size(); i++) {
            if (dq[i] == x) {
                idx = i;
                break;
            }
        }
        if (idx <= (int)dq.size() - idx) {
            for (int i = 0; i < idx; i++) {
                dq.push_back(dq.front());
                dq.pop_front();
            }
            ans += idx;
        } else {
            int k = dq.size() - idx;
            for (int i = 0; i < k; i++) {
                dq.push_front(dq.back());
                dq.pop_back();
            }
            ans += k;
        }
        dq.pop_front();
    }
    cout << ans;
    return 0;
}
