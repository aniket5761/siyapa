#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        int n = nums.size();
        for(int i=0; i<n-3; i++){
            for(int j=i+1; j<n-2; j++){
                int k = j+1;
                int l = n-1;
                while(k<l){
                    int sum = nums[i] + nums[j] +nums[k]+nums[l];
                    if(sum==target){
                        vector<int>v = {nums[i],nums[j],nums[k],nums[l]};
                        ans.push_back(v);
                    }
                    if(sum<target) k++;
                    if(sum>target) l--;
                }
            }
        }
    return ans;
}
int main(){
    vector<int>nums ={1,0,-1,0,-2,2};
    int target = 0;
    vector<vector<int>>v = fourSum(nums,target);
    for(int i=0; i<v.size(); i++){
        for(int j=0; j<v[0].size(); j++){
            cout<<v[i][j]<<" ";
        }
    }
}