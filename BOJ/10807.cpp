#include <iostream>
using namespace std;

int main() {
    int n, v;
    int arr[100];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cin >> v;
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == v) cnt++;
    }
    cout << cnt;
    return 0;
}
