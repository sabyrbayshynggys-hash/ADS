#include <iostream>
#include <vector>
using namespace std;

bool canFinish(const vector<long long>& bags, long long h, long long k) {
    long long hours = 0;
    for (long long x : bags) {
        hours += (x + k - 1) / k;
        if (hours > h) return false;
    }
    return true;
}
int main() {
    int n;
    long long h;
    cin >> n >> h;
    vector<long long> bags(n);
    long long right = 0;
    for (long long& x : bags) {
        cin >> x;
        if (x > right) right = x;
    }
    long long left = 1;
    while (left < right) {
        long long mid = (left + right) / 2;
        if (canFinish(bags, h, mid)) right = mid;
        else left = mid + 1;
    }
    cout << left << '\n';
    return 0;
}

