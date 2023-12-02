#include <iostream>
using namespace std;

int main() {
    bool check[31] = {false};
    for (int i = 0; i < 28; i++) {
        int x;
        cin >> x;
        check[x] = true;
    }
    for (int i = 1; i <= 30; i++) {
        if (!check[i]) cout << i << '\n';
    }
    return 0;
}
