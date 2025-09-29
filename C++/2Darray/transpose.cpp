#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"Enter the number of rows: ";
    cin>>m;
    int n;
    cout<<"Enter the number of columns: ";
    cin>>n;
    int arr1[m][n];
    for(int i=0; i<m; i++){
      for(int j=0; j<n; j++){
      cin>>arr1[i][j];
      }
    }
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
           cout<<arr1[i][j]<<" ";
        }
    cout<<endl;
    }
    /*transpose can be done by column wise printing and 
    by creating a new matrix*/
    //column wise printing
    for(int j=0; j<n; j++){
        for(int i=0; i<m; i++){
            cout<<arr1[i][j]<<" ";
        }
    cout<<endl;
    }
    cout<<endl; 
    //storing in a new matrix
    int arrt[n][m];
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            arrt[i][j]=arr1[j][i];
        }
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arrt[i][j]<<" ";
        }
    cout<<endl;
    }
}