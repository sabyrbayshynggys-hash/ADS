#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int x) : val(x), next(nullptr) {}
};

int main() {
    int n, m, x;
    cin >> n;
    Node *headA = nullptr, *tailA = nullptr;
    for (int i = 0; i < n; i++) {
        cin >> x;
        Node* node = new Node(x);
        if (!headA) headA = tailA = node;
        else { tailA->next = node; tailA = node; }
    }
    cin >> m;
    Node *headB = nullptr, *tailB = nullptr;
    for (int i = 0; i < m; i++) {
        cin >> x;
        Node* node = new Node(x);
        if (!headB) headB = tailB = node;
        else { tailB->next = node; tailB = node; }
    }
    Node dummy(0);
    Node* tail = &dummy;
    Node* a = headA;
    Node* b = headB;
    while (a && b) {
        if (a->val <= b->val) { tail->next = a; a = a->next; }
        else { tail->next = b; b = b->next; }
        tail = tail->next;
    }
    tail->next = a ? a : b;
    while (dummy.next) {
        cout << dummy.next->val << ' ';
        dummy.next = dummy.next->next;
    }
    return 0;
}

