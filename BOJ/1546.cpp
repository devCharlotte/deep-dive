#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    double score[1000];
    double mx = 0;
    for (int i = 0; i < n; i++) {
        cin >> score[i];
        if (score[i] > mx) mx = score[i];
    }
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += score[i] / mx * 100;
    }
    cout << sum / n;
    return 0;
}
