#include<iostream>
using namespace std;
//parametarised method
void sum1toN(int sum, int n){
    if(n==0){
        cout<<sum;
        return;
    }
   sum1toN(sum+n , n-1);
}
//recusive call
//sum n = n + sum n-1
int sum(int a){
    if(a==0){
        return 0;
    }
    return a + sum(a-1);
}
int main(){
   // sum1toN(0 , 10);
   cout<<sum(10);
}