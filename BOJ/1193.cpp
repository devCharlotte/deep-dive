#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x;
    int line = 1;
    while (x > line) {
        x -= line;
        line++;
    }
    if (line % 2 == 0) cout << x << '/' << line + 1 - x;
    else cout << line + 1 - x << '/' << x;
    return 0;
}
