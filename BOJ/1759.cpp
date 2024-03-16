#include <iostream>
#include <algorithm>
using namespace std;

int l, c;
char arr[15];
char pw[15];

bool isVowel(char x) {
    return x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u';
}

void dfs(int start, int depth) {
    if (depth == l) {
        int v = 0;
        for (int i = 0; i < l; i++) {
            if (isVowel(pw[i])) v++;
        }
        if (v >= 1 && l - v >= 2) {
            for (int i = 0; i < l; i++) cout << pw[i];
            cout << '\n';
        }
        return;
    }
    for (int i = start; i < c; i++) {
        pw[depth] = arr[i];
        dfs(i + 1, depth + 1);
    }
}

int main() {
    cin >> l >> c;
    for (int i = 0; i < c; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + c);
    dfs(0, 0);
    return 0;
}
