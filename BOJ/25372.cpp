#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    while (n--) {
        string s;
        cin >> s;
        if (s.length() >= 6 && s.length() <= 9) cout << "yes\n";
        else cout << "no\n";
    }
    return 0;
}
