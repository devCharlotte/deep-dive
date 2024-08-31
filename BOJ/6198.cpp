#include <iostream>
#include <stack>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    stack<int> st;
    long long ans = 0;
    for (int i = 0; i < n; i++) {
        int h;
        cin >> h;
        while (!st.empty() && st.top() <= h) st.pop();
        ans += st.size();
        st.push(h);
    }
    cout << ans;
    return 0;
}
