#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int majorityelement(vector<int> & nums ){
    sort(nums.begin(),nums.end());
    return (nums.size())/2;
    
}
int main(){
    vector<int>v={0,3,4,2,2,1,2,2};
   cout<< majorityelement(v);
}