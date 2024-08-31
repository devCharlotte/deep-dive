#include <iostream>
#include <queue>
using namespace std;

int main() {
    int n, w, l;
    cin >> n >> w >> l;
    queue<int> trucks;
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        trucks.push(a);
    }
    queue<int> bridge;
    for (int i = 0; i < w; i++) bridge.push(0);
    int weight = 0, time = 0;
    while (!trucks.empty()) {
        time++;
        weight -= bridge.front();
        bridge.pop();
        if (weight + trucks.front() <= l) {
            weight += trucks.front();
            bridge.push(trucks.front());
            trucks.pop();
        } else {
            bridge.push(0);
        }
    }
    cout << time + w;
    return 0;
}
