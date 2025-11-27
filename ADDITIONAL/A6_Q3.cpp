#include <iostream>
using namespace std;

class DLLNode {
public:
    int data;
    DLLNode* next;
    DLLNode* prev;
    DLLNode(int val) { data=val; next=nullptr; prev=nullptr; }
};

DLLNode* reverseK(DLLNode* head,int k) {
    DLLNode* curr=head; DLLNode* prev=nullptr; DLLNode* next=nullptr;
    int count=0;
    while(curr && count<k) { next=curr->next; curr->next=prev; curr->prev=next; prev=curr; curr=next; count++; }
    if(next) head->next=reverseK(next,k);
    return prev;
}

void display(DLLNode* head) { while(head){ cout<<head->data<<" "; head=head->next; } cout<<endl; }

int main() {
    DLLNode* head=new DLLNode(1);
    head->next=new DLLNode(2); head->next->prev=head;
    head->next->next=new DLLNode(3); head->next->next->prev=head->next;
    head->next->next->next=new DLLNode(4); head->next->next->next->prev=head->next->next;
    head->next->next->next->next=new DLLNode(5); head->next->next->next->next->prev=head->next->next->next;
    head->next->next->next->next->next=new DLLNode(6); head->next->next->next->next->next->prev=head->next->next->next->next;
    int k=2;
    head=reverseK(head,k);
    display(head);
}
