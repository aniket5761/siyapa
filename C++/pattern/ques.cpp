#include <iostream>
using namespace std;
//1
//0 1
//1 0 1
//0 1 0 1
int main(){
    int n;
    cout<<"enter number: ";
    cin>>n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++ ){
        if ((i+j)%2 ==0 ){
            cout <<" 1";
           } 
           else (cout<<" 0");       
        }
        cout<<endl;
    }//  *
    // * * *
    //   *
    int p =5;
    for(int m=1; m<=p; m++){
        for(int n=1; n<=p; n++){
            if(n==3 || m==3 ){
                cout<<" *";  
            }
        else(cout<<"  ");
        }
        cout<<endl;
    }
}