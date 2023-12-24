#include <iostream>
using namespace std;

void spaces(int k) {
    for (int i = 0; i < k; i++) cout << ' ';
}

void stars(int k) {
    for (int i = 0; i < k; i++) cout << '*';
}

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < 2 * n - 1; i++) {
        int k = i < n ? i : 2 * n - 2 - i;
        if (k == 0) {
            stars(n);
            spaces(2 * n - 3);
            stars(n);
        } else if (k == n - 1) {
            spaces(k);
            cout << '*';
            spaces(n - 2);
            cout << '*';
            spaces(n - 2);
            cout << '*';
        } else {
            spaces(k);
            cout << '*';
            spaces(n - 2);
            cout << '*';
            spaces(2 * (n - 1 - k) - 1);
            cout << '*';
            spaces(n - 2);
            cout << '*';
        }
        cout << '\n';
    }
    return 0;
}
