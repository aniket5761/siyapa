#include<iostream>
using namespace std;
int main(){
    int array[6];
    
    //taking input in array using loop
    cout<<"enter array (6): ";
    for(int i=0; i<=5; i++){
        cin>>array[i];
    }
    //printing output using loop
    for(int i=1; i<=5; i++){
        cout<<array[i]<<" ";
    }
}