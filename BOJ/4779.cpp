#include <iostream>
#include <string>
using namespace std;

string s;

void cantor(int start, int len) {
    if (len == 1) return;
    int k = len / 3;
    for (int i = start + k; i < start + 2 * k; i++) {
        s[i] = ' ';
    }
    cantor(start, k);
    cantor(start + 2 * k, k);
}

int main() {
    int n;
    while (cin >> n) {
        int len = 1;
        for (int i = 0; i < n; i++) len *= 3;
        s = string(len, '-');
        cantor(0, len);
        cout << s << '\n';
    }
    return 0;
}
