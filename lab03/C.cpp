#include <iostream>
#include <vector>
using namespace std;

int findb(const vector<int>& lines, int target) {
    int l = 0, r = lines.size() - 1;
    while (l < r) {
        int m = (r + l) / 2;
        if (lines[m] >= target) r = m;
        else l = m + 1;
    }
    return l + 1;
}
int main() {
    int n, m;
    cin >> n >> m;
    vector<int> lines(n);
    int currsum = 0;
    for (int i = 0; i < n; i++) {
        int size;
        cin >> size;
        currsum += size;
        lines[i] = currsum;
    }
    for (int i = 0; i < m; i++) {
        int query;
        cin >> query;
        cout << findb(lines, query) << "\n";
    }
    return 0;
}

