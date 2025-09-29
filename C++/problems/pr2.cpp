#include<iostream>
#include<vector>
using namespace std;
bool check(vector<int>&nums){
    int n = nums.size();
    for(int i=0; i<n; i++){
        if(nums[i+1]<nums[i]){
          return false;
        }  
    }
    return true;
}
int main(){
    vector<int>v1;
    v1.push_back(0);
    v1.push_back(1);
    v1.push_back(3);
    v1.push_back(4);
    v1.push_back(7);
    cout<<v1.size()<<endl;
    check(v1);
    bool ans = check(v1);
    cout<<ans;
}    