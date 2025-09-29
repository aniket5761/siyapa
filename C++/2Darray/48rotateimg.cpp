#include<iostream>
using namespace std;
int main(){
    int n ;
    cout<<"Enter the number of rows / columns ";
    cin>>n;
    int m =n;
    int arr[n][m];
    cout<<"Enter the elements in a matrix ";
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    //transpose and then reverse
    for(int i=0; i<n; i++){
        for(int j=i+1; j<m; j++){
            int temp = arr[i][j];
            arr[i][j]= arr[j][i];
            arr[j][i] = temp;
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    //revese each row or simple reverse a vector
    for(int k=0; k<n; k++){
        int i=0;
        int j=n-1;
        while(i<=j){
            int temp = arr[k][i];
            arr[k][i] = arr[k][j];
            arr[k][j] = temp;
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}