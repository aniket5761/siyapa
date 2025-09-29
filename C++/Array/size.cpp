//size of operator
#include <iostream>
using namespace std;
int main(){
    int arr[] = {1, 23,4 ,6,8,44,64,34,55,232,34};
    int n = sizeof(arr)/sizeof(arr[4]);
    int p = sizeof(arr)/4;
    cout<<n <<" " << p;
}