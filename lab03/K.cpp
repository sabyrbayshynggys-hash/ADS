#include <iostream>
#include <vector>
using namespace std;

int searchRow(const vector<long long>& row, long long target, bool isIncreasing) {
    int left = 0, right = row.size() - 1;
    while (left <= right) {
        int mid = (right + left) / 2;
        if (row[mid] == target) return mid;
        if (isIncreasing) {
            if (row[mid] < target) left = mid + 1;
            else right = mid - 1;
        } else {
            if (row[mid] > target) left = mid + 1;
            else right = mid - 1;
        }
    }
    return -1;
}
int main() {
    int q, n, m;
    cin >> q;
    vector<long long> queries(q);
    for (int i = 0; i < q; i++) cin >> queries[i];
    cin >> n >> m;
    vector<vector<long long>> matrix(n, vector<long long>(m));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++) cin >> matrix[i][j];
    for (long long target : queries) {
        bool found = false;
        for (int i = 0; i < n; i++) {
            bool isIncreasing = (i % 2 == 1);
            int col = searchRow(matrix[i], target, isIncreasing);
            if (col != -1) {
                cout << i << " " << col << '\n';
                found = true;
                break;
            }
        }
        if (!found) cout << -1 << '\n';
    }
    return 0;
}

