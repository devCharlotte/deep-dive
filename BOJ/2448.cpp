#include <iostream>
using namespace std;

char board[3072][6144];

void draw(int x, int y, int n) {
    if (n == 3) {
        board[x][y + 2] = '*';
        board[x + 1][y + 1] = '*';
        board[x + 1][y + 3] = '*';
        for (int i = 0; i < 5; i++) board[x + 2][y + i] = '*';
        return;
    }
    int half = n / 2;
    draw(x, y + half, half);
    draw(x + half, y, half);
    draw(x + half, y + n, half);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 2 * n - 1; j++) {
            board[i][j] = ' ';
        }
    }
    draw(0, 0, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 2 * n - 1; j++) {
            cout << board[i][j];
        }
        cout << '\n';
    }
    return 0;
}
