#include <iostream>
using namespace std;

int main() {
    long long n, m;
    cin >> n >> m;
    long long d = n - m;
    if (d < 0) d = -d;
    cout << d;
    return 0;
}
