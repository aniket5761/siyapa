#include<iostream>
#include<vector>
using namespace std;
vector<int> merge(vector<int>&arr1,vector<int>&arr2){
    int n = arr1.size();
    int m = arr2.size();
    vector<int> ans;

    int i = 0, j = 0;

    while (i < n && j < m) {
        if (arr1[i] < arr2[j]) {
            ans.push_back(arr1[i++]);
        } else {
            ans.push_back(arr2[j++]);
        }
    }

    while (i < n) ans.push_back(arr1[i++]);
    while (j < m) ans.push_back(arr2[j++]);

    return ans;
}
double funtion(vector<int>&arr1,vector<int>&arr2){
    vector<int>merged = merge(arr1,arr2);
    int s = merged.size();
    if(s%2 !=0 ) return (double)merged[s/2];
    else return  ((double)merged[s/2] + (double)(merged[s/2-1]))/2.0;

}
int main(){
    vector<int>nums1 ={1,2};
    vector<int>nums2 = {3,4};

    double a = funtion(nums1,nums2);
    cout<<a;
    
}