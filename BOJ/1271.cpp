#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string strip(string s) {
    int i = 0;
    while (i + 1 < s.length() && s[i] == '0') i++;
    return s.substr(i);
}

bool lessThan(const string& a, const string& b) {
    if (a.length() != b.length()) return a.length() < b.length();
    return a < b;
}

string sub(const string& a, const string& b) {
    string res;
    int i = a.length() - 1, j = b.length() - 1, borrow = 0;
    while (i >= 0) {
        int d = a[i--] - '0' - borrow;
        if (j >= 0) d -= b[j--] - '0';
        if (d < 0) {
            d += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        res += (char)(d + '0');
    }
    reverse(res.begin(), res.end());
    return strip(res);
}

int main() {
    string n, m;
    cin >> n >> m;
    string q, r = "0";
    for (int i = 0; i < n.length(); i++) {
        r = strip(r + n[i]);
        int d = 0;
        while (!lessThan(r, m)) {
            r = sub(r, m);
            d++;
        }
        q += (char)(d + '0');
    }
    cout << strip(q) << '\n' << r;
    return 0;
}
