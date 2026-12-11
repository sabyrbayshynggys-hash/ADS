#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int x) : val(x), next(nullptr) {}
};

int main() {
    int n;
    cin >> n;
    int x;
    cin >> x;
    Node* head = new Node(x);
    Node* tail = head;
    for (int i = 1; i < n; i++) {
        cin >> x;
        tail->next = new Node(x);
        tail = tail->next;
    }
    int currSum = head->val;
    int maxSum = head->val;
    Node* curr = head->next;
    while (curr) {
        currSum = max(curr->val, currSum + curr->val);
        maxSum = max(maxSum, currSum);
        curr = curr->next;
    }
    cout << maxSum << '\n';
    return 0;
}

