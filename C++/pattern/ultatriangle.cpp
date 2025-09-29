#include <iostream>
using namespace std;
//i + jmax = n +1for reverse triangle
int main(){
    int n;
    cout<<"enter number: ";
    cin>>n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++ ){
           cout<<"  "<<n+1-i;
        }
        cout<<endl;
    }
}