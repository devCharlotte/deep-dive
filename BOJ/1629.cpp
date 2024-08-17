#include <iostream>
using namespace std;

long long pw(long long a, long long b, long long c) {
    if (b == 0) return 1 % c;
    long long half = pw(a, b / 2, c);
    long long res = half * half % c;
    if (b % 2 == 1) res = res * (a % c) % c;
    return res;
}

int main() {
    long long a, b, c;
    cin >> a >> b >> c;
    cout << pw(a, b, c);
    return 0;
}
