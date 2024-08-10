#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    int p[1000];
    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }
    sort(p, p + n);
    int sum = 0, acc = 0;
    for (int i = 0; i < n; i++) {
        acc += p[i];
        sum += acc;
    }
    cout << sum;
    return 0;
}
