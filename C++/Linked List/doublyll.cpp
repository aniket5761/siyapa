#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;
    Node* prev;
    Node(int val){
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};
int main(){
    Node* a = new Node(11);
    Node* b = new Node(22);
    Node* c = new Node(31);
    Node* d = new Node(41);
}