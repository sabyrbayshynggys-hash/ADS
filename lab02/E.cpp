#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int x) : val(x), next(nullptr) {}
};

int main() {
    int n;
    cin >> n;
    Node* head = nullptr;
    Node* tail = nullptr;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        Node* node = new Node(x);
        if (!head) head = tail = node;
        else { tail->next = node; tail = node; }
    }
    if (n == 1) return 0;
    Node* curr = head;
    for (int i = 0; i < n / 2 - 1; i++) curr = curr->next;
    Node* temp = curr->next;
    curr->next = temp->next;
    delete temp;
    while (head) {
        cout << head->val << ' ';
        head = head->next;
    }
    return 0;
}

