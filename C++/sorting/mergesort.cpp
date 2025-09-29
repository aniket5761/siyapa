#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int>& a,vector<int>& b,vector<int>& res){
    int i,j,k =0;
    while(i<a.size()&&j<b.size()){
        if(a[i]<=b[j]) res[k++]=a[i++];
        else res[k++]=b[j++];
    }
    if(i==a.size()){
        while(j<b.size()) res[k++]=b[j++];
    }
    if(j==b.size()){
        while(i<a.size()) res[k++]=a[i++];
    }
}
void mergesort(vector<int> &v){
    int n = v.size();
    if(n==1) return;
    // adha adha me toro
    int n1 = n/2, n2 = n - n/2;
    vector<int> a(n1), b(n2);
    //copy paste into new a and b vector
    for(int i=0; i<n1; i++){
        a[i]=v[i];
    }
    for(int j=n1; j<n2; j++){
        b[j]=v[n1+j];
    }
    //recursive call
    //basecase upar
    mergesort(a);
    mergesort(b);
    //add a and b two sorted array
    merge(a,b,v);
    //reduce space complexiblity
    a.clear();
    b.clear();
}
int main(){
    vector<int> v;
    v.push_back(5);
    v.push_back(2);
    v.push_back(4);
    v.push_back(3);
    v.push_back(1);
    mergesort(v);
    for(int i=0; i<v.size(); i++){
        cout<<v[i];
    }
}