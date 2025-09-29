#include<iostream>
#include<vector>
using namespace std;
int kadane(vector<int>arr){
    int maxSum = 0;
    int lastEnding = arr[0];
    int n = arr.size();
    vector<int>ans;
    for(int i=1; i<n-1; i++){
        lastEnding = max(arr[i],lastEnding+arr[i]);
        
        maxSum = max(lastEnding,arr[i+1]);
    }
    return maxSum;
}
int main(){
    vector<int>arr = {2,3,-8,7,-1,2,3};
    cout<<kadane(arr);
}