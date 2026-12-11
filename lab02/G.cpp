#include <iostream>
#include <string>
using namespace std;

struct Node {
    string word;
    Node* next;
    Node(string x) : word(x), next(nullptr) {}
};

int main() {
    int n, k;
    cin >> n >> k;
    string x;
    cin >> x;
    Node* head = new Node(x);
    Node* tail = head;
    for (int i = 1; i < n; i++) {
        cin >> x;
        tail->next = new Node(x);
        tail = tail->next;
    }
    k %= n;
    if (k) {
        tail->next = head;
        Node* curr = head;
        for (int i = 1; i < k; i++) curr = curr->next;
        head = curr->next;
        curr->next = nullptr;
    }
    while (head) {
        cout << head->word << ' ';
        head = head->next;
    }
    return 0;
}

