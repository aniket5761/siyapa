//find largest element in an array
#include<iostream>
using namespace std;
int main(){
    int arr[]={10000, 3, 5, 2968};
    int  max = arr[0];
    for(int i=0; i<3; i++){
       if(arr[i+1]>max){
          max = arr[i+1];
       }
    }
    cout<<max;
}