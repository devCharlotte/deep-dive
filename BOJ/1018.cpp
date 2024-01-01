#include <iostream>
#include <string>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    string board[50];
    for (int i = 0; i < n; i++) {
        cin >> board[i];
    }
    int ans = 64;
    for (int i = 0; i + 8 <= n; i++) {
        for (int j = 0; j + 8 <= m; j++) {
            int cnt = 0;
            for (int x = 0; x < 8; x++) {
                for (int y = 0; y < 8; y++) {
                    char c = (x + y) % 2 == 0 ? 'W' : 'B';
                    if (board[i + x][j + y] != c) cnt++;
                }
            }
            ans = min(ans, min(cnt, 64 - cnt));
        }
    }
    cout << ans;
    return 0;
}
