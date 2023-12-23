#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.length();
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (i + 2 < n && s.substr(i, 3) == "dz=") {
            i += 2;
        } else if (i + 1 < n) {
            string t = s.substr(i, 2);
            if (t == "c=" || t == "c-" || t == "d-" || t == "lj" || t == "nj" || t == "s=" || t == "z=") {
                i++;
            }
        }
        cnt++;
    }
    cout << cnt;
    return 0;
}
