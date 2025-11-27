#include <iostream>
using namespace std;

class DLLNode {
public:
    int data;
    DLLNode* next;
    DLLNode* prev;
    DLLNode(int val) { data = val; next = nullptr; prev = nullptr; }
};

class CLLNode {
public:
    int data;
    CLLNode* next;
    CLLNode(int val) { data = val; next = nullptr; }
};

int parity(int x) {
    int cnt = 0;
    while (x) { if (x & 1) cnt++; x >>= 1; }
    return cnt;
}

DLLNode* removeDLL(DLLNode* head) {
    DLLNode* temp = head;
    while (temp) {
        DLLNode* nxt = temp->next;
        if (parity(temp->data) % 2 == 0) {
            if (temp->prev) temp->prev->next = temp->next;
            if (temp->next) temp->next->prev = temp->prev;
            if (temp == head) head = temp->next;
            delete temp;
        }
        temp = nxt;
    }
    return head;
}

CLLNode* removeCLL(CLLNode* head) {
    if (!head) return nullptr;
    CLLNode* curr = head;
    CLLNode* prev = nullptr;
    do {
        CLLNode* nxt = curr->next;
        if (parity(curr->data) % 2 == 0) {
            if (curr == head) {
                CLLNode* temp = head;
                while (temp->next != head) temp = temp->next;
                if (head->next == head) { delete head; return nullptr; }
                head = head->next;
                temp->next = head;
                delete curr;
            } else { prev->next = nxt; delete curr; }
        } else prev = curr;
        curr = nxt;
    } while (curr != head);
    return head;
}

void displayDLL(DLLNode* head) { while (head) { cout << head->data << " "; head = head->next; } cout << endl; }
void displayCLL(CLLNode* head) { if (!head) return; CLLNode* temp = head; do { cout << temp->data << " "; temp=temp->next; } while(temp!=head); cout<<endl; }

int main() {
    DLLNode* dll = new DLLNode(18); dll->next = new DLLNode(15); dll->next->prev=dll;
    dll->next->next=new DLLNode(8); dll->next->next->prev=dll->next;
    dll->next->next->next=new DLLNode(9); dll->next->next->next->prev=dll->next->next;
    dll->next->next->next->next=new DLLNode(14); dll->next->next->next->next->prev=dll->next->next->next;
    dll=removeDLL(dll);
    displayDLL(dll);

    CLLNode* cll=new CLLNode(9); cll->next=new CLLNode(11); cll->next->next=new CLLNode(34);
    cll->next->next->next=new CLLNode(6); cll->next->next->next->next=new CLLNode(13);
    cll->next->next->next->next->next=new CLLNode(21); cll->next->next->next->next->next->next=cll;
    cll=removeCLL(cll);
    displayCLL(cll);
}
