#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int val) { data = val; next = nullptr; }
};

int getLength(Node* head) {
    int len = 0;
    while (head) { len++; head = head->next; }
    return len;
}

Node* getIntersection(Node* headA, Node* headB) {
    int lenA = getLength(headA), lenB = getLength(headB);
    while (lenA > lenB) { headA = headA->next; lenA--; }
    while (lenB > lenA) { headB = headB->next; lenB--; }
    while (headA && headB) {
        if (headA == headB) return headA;
        headA = headA->next;
        headB = headB->next;
    }
    return nullptr;
}

int main() {
    Node* common = new Node(8);
    common->next = new Node(5);

    Node* headA = new Node(4);
    headA->next = new Node(1);
    headA->next->next = common;

    Node* headB = new Node(5);
    headB->next = new Node(6);
    headB->next->next = new Node(1);
    headB->next->next->next = common;

    Node* inter = getIntersection(headA, headB);
    if (inter) cout << "Intersected at " << inter->data;
    else cout << "No intersection";
}
