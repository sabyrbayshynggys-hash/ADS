#include <iostream>
#include <string>
using namespace std;

struct Node {
    string title;
    Node* next;
    Node* prev;
    Node(string x) : title(x), next(nullptr), prev(nullptr) {}
};

int main() {
    Node* head = nullptr;
    Node* tail = nullptr;
    string cmd, title;
    while (cin >> cmd) {
        if (cmd == "add_front") {
            cin >> title;
            Node* node = new Node(title);
            if (!head) { head = tail = node; }
            else { node->next = head; head->prev = node; head = node; }
            cout << "ok\n";
        }
        else if (cmd == "add_back") {
            cin >> title;
            Node* node = new Node(title);
            if (!tail) { head = tail = node; }
            else { node->prev = tail; tail->next = node; tail = node; }
            cout << "ok\n";
        }
        else if (cmd == "erase_front") {
            if (!head) { cout << "error\n"; }
            else {
                Node* temp = head;
                cout << temp->title << '\n';
                head = head->next;
                if (head) head->prev = nullptr;
                else tail = nullptr;
                delete temp;
            }
        }
        else if (cmd == "erase_back") {
            if (!tail) { cout << "error\n"; }
            else {
                Node* temp = tail;
                cout << temp->title << '\n';
                tail = tail->prev;
                if (tail) tail->next = nullptr;
                else head = nullptr;
                delete temp;
            }
        }
        else if (cmd == "front") {
            if (head) cout << head->title << '\n';
            else cout << "error\n";
        }
        else if (cmd == "back") {
            if (tail) cout << tail->title << '\n';
            else cout << "error\n";
        }
        else if (cmd == "clear") {
            while (head) {
                Node* temp = head;
                head = head->next;
                delete temp;
            }
            tail = nullptr;
            cout << "ok\n";
        }
        else if (cmd == "exit") {
            cout << "goodbye\n";
            break;
        }
    }
    return 0;
}

