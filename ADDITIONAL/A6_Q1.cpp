#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int val) { data = val; next = nullptr; }
};

void splitCircular(Node* head, Node*& head1, Node*& head2) {
    if (!head) return;
    Node* slow = head;
    Node* fast = head;
    while (fast->next != head && fast->next->next != head) {
        slow = slow->next;
        fast = fast->next->next;
    }
    head1 = head;
    head2 = slow->next;
    slow->next = head1;
    Node* temp = head2;
    while (temp->next != head) temp = temp->next;
    temp->next = head2;
}

void display(Node* head) {
    if (!head) return;
    Node* temp = head;
    do { cout << temp->data << " "; temp = temp->next; } while (temp != head);
    cout << endl;
}

int main() {
    Node* head = new Node(10);
    head->next = new Node(4);
    head->next->next = new Node(9);
    head->next->next->next = head;
    Node* head1 = nullptr; Node* head2 = nullptr;
    splitCircular(head, head1, head2);
    display(head1);
    display(head2);
}
