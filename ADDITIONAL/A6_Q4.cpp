#include <iostream>
using namespace std;

class DLLNode {
public:
    int data;
    DLLNode* next;
    DLLNode* prev;
    DLLNode* random;
    DLLNode(int val){ data=val; next=prev=random=nullptr; }
};

void correctRandom(DLLNode* head) {
    DLLNode* temp=head;
    while(temp){ temp->random=temp->next; temp=temp->next; }
}

void display(DLLNode* head) { while(head){ cout<<head->data<<" "; head=head->next; } cout<<endl; }

int main() {
    DLLNode* head=new DLLNode(1);
    head->next=new DLLNode(2); head->next->prev=head;
    head->next->next=new DLLNode(3); head->next->next->prev=head->next;
    correctRandom(head);
    display(head);
}
