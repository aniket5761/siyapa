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
void sort(vector<int> &a){
    int i=0, j=a.size()-1;
    while(i < j){
       if(a[j]==1) j--;
       if(a[i]==0) i++;
       else if(a[i]==1 && a[j]==0){
        a[j] = 1;
        a[i] = 0;
        j-- , i++;
       }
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
    sort(v);
    display(v);
}