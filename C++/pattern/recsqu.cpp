#include <iostream>
using namespace std;
int main(){
    int m , n ;
 
    cout << "Enter the number of rows:" <<endl ;
    cin >> m;
    cout << "Enter the number of column :"<<endl ;
    cin >> n;
    for (int i = 1;  i<= m; i++ ){
        for (int j = 1; j<=n; j++){
            cout<< "* ";
        }
    cout << endl;
    }
    int k;
    cout<< "Enter number";
    cin>> k;
    for(int v = 1; v<=k; v++){
        for (int c=1; c<=k; c++){
            cout<< v ;
        }
    cout << endl;
   }

}
