#include<iostream>
#include<vector>
using namespace std;
int peakindexinmarray(vector<int> &v){
    int lo = 0;
    int hi = v.size()-1;
    // lo can be 1 and hi can be v.size()-2
    while(lo<=hi){
        int mid = lo + (hi - lo)/2;
        if(v[mid]>v[mid+1] && v[mid]>v[mid-1]) return mid;
        else if(v[mid]<v[mid+1]) lo = mid + 1;
        else hi = mid - 1;
    }
}
int main (){
    vector<int> v ={1,3,4,6,2,1,0};
    cout<<peakindexinmarray(v);
}