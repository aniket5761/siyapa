#include<iostream>
using namespace std;
int main(){
    int m , n;
    cout<<"Enter the number of rows: ";
    cin>>m;
    cout<<"Enter the number of columns: ";
    cin>>n;
    int arr1[m][n];
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
        cin>>arr1[i][j];
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arr1[i][j]<<" ";
        }
        cout<<endl;
    }
    cout <<endl; 
    for(int i=0; i<m; i++){
        for(int j=i+1; j<n; j++){
            //code for swap 
            int temp = arr1[i][j];
            arr1[i][j] = arr1[j][i];
            arr1[j][i] = temp;
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arr1[i][j]<<" ";
        }
        cout<<endl;
    }
}