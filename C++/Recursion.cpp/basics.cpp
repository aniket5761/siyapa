#include<iostream>
using namespace std;
int factorial (int n){
    //base case
    if(n==1|| n==0) return 1;
    return n*factorial(n-1);
}
void print(int n){
    if(n==1){
        cout<<1;
        return ;
    } 
    cout<<n<<endl;
    print(n-1);

}
// void print1toN(int i ,int n){
//     if(i>n) return;    //base case
//     cout<<i<<endl;    //kaam
//     print1toN(i+1,n); //call
// }
//without extra variable  #after recurssive call
void print1toN(int n){
    if(n==0) return;//base case
    print(n-1); //call
    cout<<n<<endl; //kaam

}
int main(){
    
}