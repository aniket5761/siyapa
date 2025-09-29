#include<iostream>
#include<vector>
using namespace std;
void mergesort(vector<int>& a,vector<int>& b,vector<int>& res){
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