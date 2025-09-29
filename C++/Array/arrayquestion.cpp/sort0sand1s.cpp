#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void display(vector<int>&a){
     for(int i=0; i<a.size(); i++){
     cout<<a[i]<<" ";   
     }
     cout<<endl;
}
void sort01(vector<int>&v){
    int zeros =0, ones =0;
    for(int i=0; i<v.size(); i++){
        if(v[i]==0 ){
           zeros++;
        }
        else(ones++);
    }
    //filling elements
    for(int i=0; i<v.size(); i++){
        if(i<zeros){
            v[i] = 0;
        }
        else(v[i]=1);
    }
}
int main(){
    vector<int>v;
    v.push_back(0);
    v.push_back(1);
    v.push_back(0);
    v.push_back(0);
    v.push_back(1);
    v.push_back(1);
    display(v);
    //sort(v.begin(),v.end());
    sort01(v);
    display(v);
}