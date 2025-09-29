#include<iostream>
#include<vector>
using namespace std;
int smallestmissing(vector<int> &v){
    int lo = 0;
    int hi = v.size()-1;
    int ans = -1;
    while(lo<=hi){
        int mid = (lo + (hi - lo)/2);
        if(v[mid]==mid) lo = mid + 1;
        else {ans = mid;
        hi = mid - 1;}
    }
    cout<<ans;
}
int main(){
    //given sorted non negative distinct array 
    //arr = {0,1,2,3,4,9,12}
    //ans =5
    vector<int>v ={0,1,2,3,4,8,9,12,13};
    smallestmissing(v);
}