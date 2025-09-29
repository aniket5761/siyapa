#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int arr[] = {19,12,23,8,16};
    int n = 5;
    vector<int>v (n ,0);
    // for(int i=0; i<5; i++){
    //     cout<<v[i]<<" ";
    // }
    
    int x =0;
    for(int i=0; i<n; i++){
        int mindx = -1;
        int min = INT_MAX;
        for(int j=0; j<n; j++){
            if(v[j]==1) continue;
            else{
                if(min>arr[j]){
                   min = arr[j];
                   mindx =j; 
                }
            }
        }
        arr[mindx] = x;
        v[mindx] = 1;
        x++;
    }
    for(int i=0; i<5; i++){
        cout<<arr[i]<<" ";
    }
    //if given only positive number or only negative or certain range
    // int y = 0;
    // int minimum = INT_MAX;
    // int minindex = -1;
    // for(int i=0; i<n; i++){
    //     for(int j=0; j<n; j++ ){
    //         if(arr[j]<=0) continue;
    //         else{
    //             if(minimum>arr[j]){
    //                 minimum = arr[j];
    //                 minindex = j;
    //             }
    //         }
    //     }
    //     arr[minindex] = -x;
    //     x++;
    // }
    // for(int i=0; i<n; i++){
    //     arr[i] = -arr[i];
    //     cout<<arr[i]<<" ";
    // }
}