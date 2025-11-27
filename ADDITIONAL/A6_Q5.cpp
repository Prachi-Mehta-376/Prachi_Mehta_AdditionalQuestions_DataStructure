#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next,*prev,*up,*down;
    Node(int val){ data=val; next=prev=up=down=nullptr; }
};

int main() {
    int mat[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    Node* nodes[3][3];
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            nodes[i][j]=new Node(mat[i][j]);

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(j<2) nodes[i][j]->next=nodes[i][j+1];
            if(j>0) nodes[i][j]->prev=nodes[i][j-1];
            if(i>0) nodes[i][j]->up=nodes[i-1][j];
            if(i<2) nodes[i][j]->down=nodes[i+1][j];
        }
    }

    Node* head=nodes[0][0];
    Node* temp=head;
    while(temp){ cout<<temp->data<<" "; temp=temp->next; } cout<<endl;
}
