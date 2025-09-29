#include<iostream>
#include<climits>
#include<cmath>
#include<queue>
using namespace std;

struct Node {
    int val;
    Node* left;
    Node* right;
    Node(int x){
        this->val = x;
        this->left = NULL;
        this->right = NULL;
    }
}; 

int sumTreeNodes(Node* root){
    if(root==NULL) return 0;
    return root->val + sumTreeNodes(root->left) + sumTreeNodes(root->right);
}
int maxNode(Node* root){
    if(root==NULL) return INT_MIN;
    return max(root->val ,max(maxNode(root->left),maxNode(root->right)));
}
int levelTree(Node* root){
    if(root==NULL) return 0;
    return 1+ max(levelTree(root->left),levelTree(root->right));
}
void printTree(Node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";
    printTree(root->left);
    printTree(root->right);
}
void invert(Node* root){
    if(root == NULL) return;
    if(root->left==NULL && root->right==NULL) return;
    Node* temp = root->right;
    root->right = root->left;
    root->left = temp;
    invert(root->left);
    invert(root->right);
    printTree(root);
}
void levelOrderTraversal(Node* root){
    queue<Node*> q;
    q.push(root);
    while(q.size()>0){
        Node* temp = q.front();
        cout<<temp->val<<" ";
        q.pop();
        if(temp->left!= NULL) q.push(temp->left);
        if(temp->right!= NULL) q.push(temp->right);
    }
}
int main() {

    // Level 1
    Node* root = new Node(1);

    // Level 2
    root->left = new Node(2);
    root->right = new Node(3);

    // Level 3
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    root->left->left->left = new Node(8);
    root->left->left->right = new Node(9);
    root->left->right->left = new Node(10);
    root->left->right->right = new Node(11);
    root->right->left->left = new Node(111);
    root->right->left->right = new Node(13);
    root->right->right->left = new Node(14);
    root->right->right->right = new Node(15);
    printTree(root);
    cout<<endl;
    levelOrderTraversal(root);

    return 0;
}