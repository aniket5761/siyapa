#include<iostream>
#include<algorithm>
#include<queue>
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
//from level order traversal
void Constucttree(vector<Node*> arr){
    queue<Node*> q;
    q.push(arr[0]);
    int i = 1;
    int j = 2;
    while(q.size()>0 && i <arr.size() ){
        Node* temp = q.front();
        Node* l;
        Node* r;
        if(arr[i]!= 0){//NULL
           l = new Node(l);
        }
        else l = NULL;
        
    }    

}

int main(){

} 