#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int kthsmallest(vector<int>arr, int k){
    priority_queue<int>maxheap;
    for(int i=0; i<arr.size(); i++){
        maxheap.push(arr[i]);
        if(maxheap.size()>k) maxheap.pop();
    }
    return maxheap.top();
};
int kthlargest(vector<int>arr, int k){
    priority_queue<int, vector<int>, greater<int>>minheap;
    for(int i=0; i<arr.size(); i++){
        minheap.push(arr[i]);
        if(minheap.size()>k){
            minheap.pop();
        }
        return minheap.top();
    }
};
vector<int> ksortedarr(vector<int>&arr, int k){
    int idx = 0;
    priority_queue<int, vector<int>, greater<int>>minheap;
    for(int i=0; i<arr.size(); i++){
        minheap.push(arr[i]);
        if(minheap.size>k){
            arr[idx] = minheap.top();
            pq.pop();
            idx++;
        }
    }
    while(minheap.size()){
        arr[idx] = minheap.top();
        pq.pop();
        idx++;        
    }
    return ans;
};
int main(){

}