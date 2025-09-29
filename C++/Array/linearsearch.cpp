#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of array :";
    cin>>n;
    int arr[n];
    for(int i=0; i<=n-1; i++){
        cin>>arr[i];
    }
    int x;
    cout<<"enter the element you want to search: ";
    cin>>x;
    //use of bool
    bool check = false;
    for(int i=0; i<=n-1; i++){
        if( arr[i] == x){
            check = true;
        }  
    }
    if( check = true) cout<<"element found";
    else(cout<<"404 error not found");
  
}