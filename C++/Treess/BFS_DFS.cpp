#include<iostream>
#include<algorithm>
#include<queue>
#include<stack>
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
void BFS(Node *root){
    queue<Node*> q;
    q.push(root);
    while(q.size()){
        Node* temp = q.front();
        q.pop();
        cout<<temp->val<<" ";
        if(temp->left!=NULL) q.push(temp->left);
        if(temp->right!=NULL) q.push(temp->right);
    }
    cout<<endl;
}
//pre order DFS
void DFS(Node* root){
    stack<Node*> s;
    s.push(root);
    while(!s.empty()){
        Node* temp = s.top();
        s.pop();
        cout<<temp->val;
        //push in right then left because of lifo
        if(temp->right) s.push(temp->right);
        if(temp->left) s.push(temp->left);
    }
}
//postorder BFs
void PostBfs(Node* root){
    stack<Node*>st1;
    stack<Node*>st2;
    st1.push(root);
    while(st1.size()){
        Node* temp = st1.top();
        st1.pop();
        st2.push(temp); 
        if (temp->left) st1.push(temp->left);  
        if (temp->right) st1.push(temp->right); 

    }
    while (st2.size()) {
        cout << st2.top()->val << " "; 
        st2.pop();  
    }

}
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
    BFS(a);
    PostBfs(a);

}