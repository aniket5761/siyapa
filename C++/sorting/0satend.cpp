//swap 0s at end of array while maitaining the relative position
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[]={5,0,9,0,0,1,4,0,6};
    int n =9;
    // n-1 passes
    for(int i=0; i<n-1; i++){
        // loop for traversing
        for(int j=0; j<n-1-i; j++){
            if(arr[j]==0){
                int temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
                //swap(arr[j],arr[j+1])
            }
        }
        
        
    }
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    //bubble sort is stable sort
}