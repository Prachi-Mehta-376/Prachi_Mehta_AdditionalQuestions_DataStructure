#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int val) { data = val; next = nullptr; }
};

Node* rotateLeft(Node* head, int k) {
    if (!head || !head->next || k == 0) return head;
    Node* tail = head; int n = 1;
    while (tail->next) { tail = tail->next; n++; }
    k = k % n;
    if (k == 0) return head;
    Node* temp = head;
    for (int i = 1; i < k; i++) temp = temp->next;
    Node* newHead = temp->next;
    temp->next = nullptr;
    tail->next = head;
    return newHead;
}

void display(Node* head) {
    while (head) { cout << head->data << " "; head = head->next; }
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    int k = 2;
    head = rotateLeft(head, k);
    display(head);
}
