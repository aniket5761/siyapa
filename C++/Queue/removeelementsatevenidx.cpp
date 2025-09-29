#include<iostream>
#include<queue>
using namespace std;
void removeelemnts(queue<int>&q){
    int n = q.size();
    for(int i=0; i<n; i++){
        if(i%2!=0){
            int x = q.front();
            q.push(x);
        }
        q.pop();
    }
}
void display(queue<int>&q){
    int size = q.size();
    for(int i=0; i<size; i++){
        cout<<q.front()<<" ";
        int x = q.front();
        q.pop();
        q.push(x);
    }
    cout<<endl;
}
int main(){
    queue<int>q;
    q.push(10);
    q.push(11);
    q.push(13);
    q.push(14);
    q.push(19);
    display(q);
    removeelemnts(q);
    display(q);
}