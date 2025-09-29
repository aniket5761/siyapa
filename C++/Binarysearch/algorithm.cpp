//704 leetcode
#include<iostream>
#include<vector>
using namespace std;
int search(vector<int> &nums , int target){
    int lo =0;
    int hi = nums.size()-1;
    while(lo<=hi){
        int mid = (hi+lo)/2;
        // mid = lo + (hi-lo)/2;
        if(nums[mid]==target) return mid;
        else if(nums[mid]<target){
            lo = mid +1;
        }
        else hi = mid -1;
       
    }
}
int main(){
    vector<int>v;
    int t = 7;
    v = {3,4,5,7,19,65};
    cout<<search(v , t);
}
//upper bound ke liye lo print karao 
//lower bound ke liye hi print karao
