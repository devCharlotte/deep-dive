#include <iostream>
using namespace std;

int main() {
    int need[6] = {1, 1, 2, 2, 2, 8};
    for (int i = 0; i < 6; i++) {
        int x;
        cin >> x;
        cout << need[i] - x << ' ';
    }
    return 0;
}
