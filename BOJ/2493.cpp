#include <iostream>
#include <stack>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    stack<pair<int, int>> st;
    for (int i = 1; i <= n; i++) {
        int h;
        cin >> h;
        while (!st.empty() && st.top().first < h) st.pop();
        if (st.empty()) cout << 0 << ' ';
        else cout << st.top().second << ' ';
        st.push({h, i});
    }
    return 0;
}
