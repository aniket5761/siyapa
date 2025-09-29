#include <iostream>
#include <vector>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter rows of  matrix : ";
    cin>>m;
    cout<<"Enter columns of  matrix : ";
    cin>>n;
    int a[m][n] ;
    cout<<"Enter the elements of  matrix ";
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin>>a[i][j];
        }
    }
    //spiral
    int count = 0;
    int tnc =n*m;
    int minr=0, minc =0; 
    int maxr=m-1 , maxc=n-1;
    while(minr <= maxr /*&&  count<tnc*/){
        //right
        for(int j=minc; j<=maxc; j++){
            cout<<a[minr][j]<<" ";
            //count++;
        }
        minr++;
        if(minr>maxr || minc>maxc) break;
        
        //down
        for(int i=minr; i<=maxr; i++){
            cout<<a[i][maxc]<<" ";
            //count++;
        }
        maxc--;
        if(minr>maxr || minc>maxc) break;

        //left
        for(int j=maxc; j>=minc; j--){
            cout<<a[maxr][j]<<" ";
            //count++;
        }
        maxr--;
        if(minr>maxr || minc>maxc) break;

        //top
        for(int i=maxr; i>=minr; i--){
            cout<<a[i][minc]<<" ";  
            //count++;  
        }
        minc++;
    } 

}