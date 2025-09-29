#include <iostream>
#include <vector>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter rows of first matrix : ";
    cin>>m;
    cout<<"Enter columns of first matrix : ";
    cin>>n;
    int p,q;
    cout<<"Enter rows of second matrix : ";
    cin>>p;
    cout<<"Enter columns of second matrix : ";
    cin>>q;
    if(n==p){
      int a[m][n] ;
      cout<<"Enter the elements of first matrix ";
      for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin>>a[i][j];
        }
      }
      int b[p][q] ;
      cout<<"Enter the elements of second matrix ";
      for(int i=0; i<p; i++){
        for(int j=0; j<q; j++){
            cin>>b[i][j];
        }
      } 
      int res[m][q];
      for(int i=0; i<m; i++){
        for(int j=0; j<q; j++){
            res[i][j]=0;
            //res[i][j] = a[i][0]*b[0][j]+a[i][1]*b[1][j]+...
           for(int k=0; k<n; k++){
              res[i][j] +=a[i][k]*b[k][j];
           } 
         }
      }
      for(int i=0; i<m; i++){
        for(int j=0; j<q; j++){
            cout<<res[i][j]<<" ";
        }
        cout<<endl;
      }
    }
    else(
        cout<<"The matrices cannot be multiplied "
    );
}