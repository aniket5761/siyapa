#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;
    Node(int v){
        this->val = v;
        this->next = NULL; 
    }

};
int main(){
    //10 20 30 40
//     Node a;
//     a.val = 10;
//     Node b;
//     b.val = 20;
//     Node c;
//     c.val = 30;
//     //formationn of linked list
//     a.next = &b;
//     b.next = &c;
//     c.next = NULL;
     //use of constructor
     Node a(10);
     Node b(29);
     Node c(69);
     //linking
     a.next = &b;
     b.next = &c;
}