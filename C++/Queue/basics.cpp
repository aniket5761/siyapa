#include<iostream>
#include<queue>
using namespace std;
void display(queue<int>&q){
    int size = q.size();
    for(int i=0; i<size; i++){
        cout<<q.front()<<endl;
        q.pop();
        q.push(q.front());
    }
}
int main(){
    queue<int>q;
    q.push(10);
    q.push(20);
    q.push(30);
    display(q);
} 