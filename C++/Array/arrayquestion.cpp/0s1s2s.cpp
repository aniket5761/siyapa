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
void sort(vector<int>&a){
    int ones=0, zeros=0 , twos=0;
    for(int i=0; i<a.size(); i++){
       if(a[i]==1)ones++;
       else if(a[i]==0)zeros++;
       else(twos++);
    }
    for(int i=0; i<a.size(); i++){
        if(i<zeros){
            a[i]=0;
        }
        else if(i<(ones+zeros)){
            a[i]=1;
        }
        else a[i]=2;
    }
   
}
int main(){
    vector<int>v;
    v.push_back(0);
    v.push_back(1);
    v.push_back(0);
    v.push_back(2);
    v.push_back(0);
    v.push_back(2);
    display(v);
    sort(v);
    display(v);
}