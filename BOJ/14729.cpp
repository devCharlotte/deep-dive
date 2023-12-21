#include <cstdio>
#include <queue>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    scanf("%d", &n);
    priority_queue<double> pq;
    for (int i = 0; i < n; i++) {
        double x;
        scanf("%lf", &x);
        if (pq.size() < 7) {
            pq.push(x);
        } else if (x < pq.top()) {
            pq.pop();
            pq.push(x);
        }
    }
    vector<double> v;
    while (!pq.empty()) {
        v.push_back(pq.top());
        pq.pop();
    }
    sort(v.begin(), v.end());
    for (int i = 0; i < v.size(); i++) {
        printf("%.3f\n", v[i]);
    }
    return 0;
}
