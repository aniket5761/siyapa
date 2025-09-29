#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int firstoccurance(vector<int>&v , int target){
    sort(v.begin(), v.end());
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    //binary search algorithm
    int lo = 0;
    int hi = v.size()-1;
    int mid = lo + (hi-lo)/2;
    while(lo<=hi){
        if(v[mid]== target ){
            if(v[mid-1]!=target){
                return mid;
                break;
            }
            else hi = mid -1;
        }
        else if(v[mid]< target){
            lo = mid + 1;
        }
        else hi = mid -1;
    }
}
int main(){
    //given an array sort it and return the index of first
    //occurance of target
    vector<int>v{2,1,3,4,2,3,3,6,7,3,4,3,9,8,6,6,9,3 };
    int t = 3;
    cout<<firstoccurance(v, t);
    
}