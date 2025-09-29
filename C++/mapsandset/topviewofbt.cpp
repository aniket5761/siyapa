#include<iostream>
#include<queue>
#include<unordered_map>
using namespace std;
class Node{
    Node* root;
    Node* right;
    Node* left;
}

void topview(Node* root){
    unordered_map<int, int>m;
    queue< pair <Node* ,int> >q;
    pair<Node* ,int> r;
    r.first = root;
    r.second = 0;
    q.push(r);
    
}
int main(){

}