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
int sum(Node* head){
    if(head==NULL) return 0;
    int s = head->val + sum(head->left) + sum(head->right);
    return s;
}
int maxValue(Node* head){
    if(head==NULL) return INT8_MIN;
    return max(head->val, max(maxValue(head->left), maxValue(head->right)));
}
int levels(Node* head){
    if(head == NULL) return 0;
    return 1 + max(levels(head->left), levels(head->right));
}
int main(){
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    //Node* d = new Node(229);
    Node* e = new Node(5);
    Node* f = new Node(6);
    Node* g = new Node(69);
    a->left = b;
    a->right = c;
   // b->right = d;
    b->left = e;
    c->right = f;
    c->left = g;
    display(a);
    cout<<endl;
    cout<<sum(a);
    cout<<endl;
    cout<<maxValue(a);
    cout<<endl;
    cout<<levels(a);

}