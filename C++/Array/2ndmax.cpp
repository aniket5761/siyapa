#include <iostream>
#include <climits>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of array :";
    cin>>n;
    int arr[n];
    for(int i=0; i<=n-1; i++){
        cin>>arr[i];
    }
    int max = INT_MIN;//int max = INT_MIN is case loop 0 se chla sakte hai
    for(int i=0; i<=n-1; i++){//loop 0 se nahi chla sajte hai
        if(max<arr[i]){
           max = arr[i];
        }
    }
    cout<<max<<endl;
    int smax = INT_MIN;
    for(int i=0; i<=n-1; i++){
        if((smax < arr[i]) && (arr[i] != max))
        smax = arr[i];
    }
    cout<<smax;
}