#include <iostream>
#include <string>
using namespace std;

int k;
char sign[10];
bool used[10];
string mx, mn;
string cur;

bool ok(char a, char b, char op) {
    if (op == '<') return a < b;
    return a > b;
}

void dfs(int depth) {
    if (depth == k + 1) {
        if (mn.empty()) mn = cur;
        mx = cur;
        return;
    }
    for (int i = 0; i <= 9; i++) {
        if (used[i]) continue;
        char c = '0' + i;
        if (depth > 0 && !ok(cur[depth - 1], c, sign[depth - 1])) continue;
        used[i] = true;
        cur += c;
        dfs(depth + 1);
        cur.pop_back();
        used[i] = false;
    }
}

int main() {
    cin >> k;
    for (int i = 0; i < k; i++) {
        cin >> sign[i];
    }
    dfs(0);
    cout << mx << '\n' << mn;
    return 0;
}
