#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int> s;
    s.insert(2);
    s.insert(11);
    s.insert(0);
    s.insert(5);
    s.insert(8);
    //for each loop
    for(int i : s){
        cout<<i<<" ";
    }
    int target = 5;
    if(s.find(target)!=s.end()){
        cout<<"exists";
    }
    else cout<<"not exists";
}