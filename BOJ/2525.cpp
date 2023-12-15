#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    int t = (a * 60 + b + c) % 1440;
    cout << t / 60 << ' ' << t % 60;
    return 0;
}
