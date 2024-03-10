#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string strip(string s) {
    int i = 0;
    while (i + 1 < s.length() && s[i] == '0') i++;
    return s.substr(i);
}

int cmp(const string& a, const string& b) {
    if (a.length() != b.length()) return a.length() < b.length() ? -1 : 1;
    if (a == b) return 0;
    return a < b ? -1 : 1;
}

string add(const string& a, const string& b) {
    string res;
    int i = a.length() - 1, j = b.length() - 1, carry = 0;
    while (i >= 0 || j >= 0 || carry) {
        int sum = carry;
        if (i >= 0) sum += a[i--] - '0';
        if (j >= 0) sum += b[j--] - '0';
        res += (char)(sum % 10 + '0');
        carry = sum / 10;
    }
    reverse(res.begin(), res.end());
    return res;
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
    string a, b;
    cin >> a >> b;
    bool na = false, nb = false;
    if (a[0] == '-') {
        na = true;
        a = a.substr(1);
    }
    if (b[0] == '-') {
        nb = true;
        b = b.substr(1);
    }
    a = strip(a);
    b = strip(b);

    string ans;
    if (na == nb) {
        ans = add(a, b);
        if (na && ans != "0") ans = "-" + ans;
    } else {
        int c = cmp(a, b);
        if (c == 0) {
            ans = "0";
        } else if (c > 0) {
            ans = sub(a, b);
            if (na) ans = "-" + ans;
        } else {
            ans = sub(b, a);
            if (nb) ans = "-" + ans;
        }
    }
    cout << ans;
    return 0;
}
