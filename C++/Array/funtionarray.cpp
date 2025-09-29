#include<iostream>
using namespace std;
void display(int a[]){
     for(int i=0; i<=3; i++){
        cout<<a[i]<<" ";
     }
}
//array passes to funtion by reference
// &a = &arr = &arr[0]
int main(){
    int arr[4] = {4, 5, 3,8};
    display(arr);
    cout<<&arr[0];
    
    
}
