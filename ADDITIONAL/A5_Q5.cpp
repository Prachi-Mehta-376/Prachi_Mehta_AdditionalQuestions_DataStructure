#include <iostream>
using namespace std;

class PolyNode {
public:
    int coeff, power;
    PolyNode* next;
    PolyNode(int c, int p) { coeff = c; power = p; next = nullptr; }
};

PolyNode* addPoly(PolyNode* p1, PolyNode* p2) {
    PolyNode* head = nullptr; PolyNode* tail = nullptr;
    while (p1 && p2) {
        int c, pw;
        if (p1->power == p2->power) { c = p1->coeff + p2->coeff; pw = p1->power; p1=p1->next; p2=p2->next; }
        else if (p1->power > p2->power) { c = p1->coeff; pw = p1->power; p1=p1->next; }
        else { c = p2->coeff; pw = p2->power; p2=p2->next; }
        PolyNode* newNode = new PolyNode(c,pw);
        if (!head) head = tail = newNode;
        else { tail->next = newNode; tail = newNode; }
    }
    while (p1) { PolyNode* newNode = new PolyNode(p1->coeff,p1->power); tail->next = newNode; tail=newNode; p1=p1->next; }
    while (p2) { PolyNode* newNode = new PolyNode(p2->coeff,p2->power); tail->next = newNode; tail=newNode; p2=p2->next; }
    return head;
}

void display(PolyNode* head) {
    while (head) { cout << "[" << head->coeff << "," << head->power << "] "; head=head->next; }
}

int main() {
    PolyNode* p1 = new PolyNode(5,2);
    p1->next = new PolyNode(4,1);
    p1->next->next = new PolyNode(2,0);

    PolyNode* p2 = new PolyNode(5,1);
    p2->next = new PolyNode(5,0);

    PolyNode* res = addPoly(p1,p2);
    display(res);
}
