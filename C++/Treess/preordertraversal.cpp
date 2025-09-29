#include<iostream>
#include<algorithm>
using namespace std;

class Node{
public:
    int val;
    Node *left;
    Node *right;
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
void display(Node *head){
    if(head==NULL) return;
    cout<<head->val<<" ";
    display(head->left);
    display(head->right);
    
}
//preorder travesal
// root-> left -> right
void indisplay(Node *head){
    if(head==NULL) return;
    indisplay(head->left);
    cout<<head->val<<" ";
    indisplay(head->right);
    
}
//in order traversal
//left-> root -> right
void postdisplay(Node *head){
    if(head==NULL) return;
    postdisplay(head->left);
    postdisplay(head->right);
    cout<<head->val<<" ";
}
// left -> right -> root
int main(){
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(5);
    Node* f = new Node(6);
    Node* g = new Node(7);
    a->left = b;
    a->right = c;
    b->right = d;
    b->left = e;
    c->right = f;
    c->left = g;
}