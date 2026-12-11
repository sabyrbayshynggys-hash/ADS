#include <iostream>
#include <vector>
#include <string>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> cnt(26);
    string history;
    int p = 0;
    for (int i = 0; i < n; i++) {
        char c;
        cin >> c;
        cnt[c - 'a']++;
        if (cnt[c - 'a'] == 1) history += c;
        while (p < (int)history.size() && cnt[history[p] - 'a'] > 1) p++;
        if (p < (int)history.size()) cout << history[p] << ' ';
        else cout << "-1" << ' ';
    }
    cout << '\n';
}

int main() {
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}

