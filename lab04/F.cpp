#include <iostream>
using namespace std;

struct Node {
    int v; Node *l, *r;
    Node(int x) : v(x), l(0), r(0) {}
};

Node* insert(Node* root, int x) {
    if (!root) return new Node(x);
    if (x < root->v) root->l = insert(root->l, x);
    else root->r = insert(root->r, x);
    return root;
}

int count(Node* root) {
    if (!root) return 0;
    return (root->l && root->r) + count(root->l) + count(root->r);
}

int main() {
    int n; cin >> n;
    Node* root = 0;
    while (n--) { int x; cin >> x; root = insert(root, x); }
    cout << count(root);
    return 0;
}

