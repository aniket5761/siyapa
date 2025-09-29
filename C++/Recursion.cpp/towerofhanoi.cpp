#include<iostream>
using namespace std;
void hanoi(int n, char A, char B, char C){
                  //src  //helper //destiny
    if(n==0) return;
    hanoi(n-1, A, C, B );
    cout<<A<<" ->  "<<C<<endl;
    hanoi(n-1, B, A, C);
}
int main(){
    int n =3;
    hanoi(n, 'a','b','c');
}