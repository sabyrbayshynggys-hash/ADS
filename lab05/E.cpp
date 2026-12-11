#include <iostream>
#include <queue>
using namespace std;

int main() {
    int q, k;
    cin >> q >> k;
    priority_queue<long long, vector<long long>, greater<long long>> qq;
    long long sum = 0;
    while (q--) {
        string s;
        cin >> s;
        if (s == "insert") {
            long long x;
            cin >> x;
            if (qq.size() < k) {
                qq.push(x);
                sum += x;
            } else if (x > qq.top()) {
                sum += x - qq.top();
                qq.pop();
                qq.push(x);
            }
        } else {
            cout << sum << '\n';
        }
    }
    return 0;
}

