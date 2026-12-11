#include <iostream>
#include <queue>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    priority_queue<long long> q;
    while (n--) {
        long long x;
        cin >> x;
        q.push(x);
    }
    long long ans = 0;
    while (m--) {
        long long x = q.top(); q.pop();
        ans += x;
        if (x > 1) q.push(x - 1);
    }
    cout << ans;
    return 0;
}

