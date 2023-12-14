#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int cmp(const string& a, const string& b) {
    if (a.length() != b.length()) return a.length() < b.length() ? -1 : 1;
    if (a == b) return 0;
    return a < b ? -1 : 1;
}

string strip(string s) {
    int i = 0;
    while (i + 1 < s.length() && s[i] == '0') i++;
    return s.substr(i);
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

string mul(const string& a, const string& b) {
    int n = a.length(), m = b.length();
    vector<int> v(n + m, 0);
    for (int i = n - 1; i >= 0; i--) {
        for (int j = m - 1; j >= 0; j--) {
            v[i + j + 1] += (a[i] - '0') * (b[j] - '0');
        }
    }
    for (int i = n + m - 1; i > 0; i--) {
        v[i - 1] += v[i] / 10;
        v[i] %= 10;
    }
    string res;
    for (int x : v) res += (char)(x + '0');
    return strip(res);
}

string signedAdd(bool na, const string& a, bool nb, const string& b) {
    if (na == nb) {
        string r = add(a, b);
        if (na && r != "0") return "-" + r;
        return r;
    }
    int c = cmp(a, b);
    if (c == 0) return "0";
    if (c > 0) {
        string r = sub(a, b);
        return na ? "-" + r : r;
    }
    string r = sub(b, a);
    return nb ? "-" + r : r;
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
    if (a == "0") na = false;
    if (b == "0") nb = false;

    cout << signedAdd(na, a, nb, b) << '\n';
    cout << signedAdd(na, a, !nb && b != "0", b) << '\n';

    string p = mul(a, b);
    if (p != "0" && na != nb) p = "-" + p;
    cout << p << '\n';
    return 0;
}
