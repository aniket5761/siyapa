#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[]={5,4,6,3,2,1};
    int n =6;
    bool check = false;
    // n-1 passes
    for(int i=0; i<n-1; i++){
        // loop for traversing
        for(int j=0; j<n-1-i; j++){
             bool check = false;
            if(arr[j]>arr[j+1]){
                int temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
                check = false;
                //swap(arr[j],arr[j+1])
            }
        }
        if(check==true){//swap nhi hua to break kr do
            break;
        } 
        
    }
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    //bubble sort is stable sort
}