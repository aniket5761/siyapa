#include<iostream>
#include<vector>
using namespace std;
void change(vector<int> a){// a = 9, 6, 4, 19, 1
    a[0]=100;//a = 100, 6, 4, 19, 1
    for(int i=0; i<a.size(); i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
void lol(vector<int>& c){
    c[3]=300;
}
int main(){
    vector<int> v;
    v.push_back(9);
    v.push_back(6);
    v.push_back(4);
    v.push_back(19);
    v.push_back(1);
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    change(v);
    lol(v);
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    
}