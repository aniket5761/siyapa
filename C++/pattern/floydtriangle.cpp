#include <iostream>
using namespace std;
//i + jmax = n +1for reverse triangle
int main(){
    int n;
    cout<<"enter number: ";
    cin>>n;
    int a = 1;
    for(int i=1; i<=n; i++){
        
        for(int j=1; j<=i; j++ ){
           cout<<"  "<<a++;
        }
        cout<<endl;
    }
}