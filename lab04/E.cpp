#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n; cin >> n;
    vector<int> l(n+1), r(n+1);
    for (int i=0; i<n-1; i++) {
        int p,c,s; cin >> p >> c >> s;
        if (s) r[p] = c;
        else l[p] = c;
    }
    queue<int> q; q.push(1);
    int ans = 0;
    while (!q.empty()) {
        int k = q.size();
        if (k > ans) ans = k;
        while (k--) {
            int v = q.front(); q.pop();
            if (l[v]) q.push(l[v]);
            if (r[v]) q.push(r[v]);
        }
    }
    cout << ans;
    return 0;
}

