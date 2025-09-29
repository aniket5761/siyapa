#include<iostream>
#include<stack>
using namespace std;
void display(stack<int> &st){
    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    }
}
int main(){
    stack<int>s;
    stack<int>temp;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    display(s);
}