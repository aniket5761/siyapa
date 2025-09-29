#include<iostream>
using namespace std;
int fibonaciinthterm(int n){
    if(n==1|| n==2) return 1;
    return fibonaciinthterm(n-1)+fibonaciinthterm(n-2);  
}
int power (int a, int b){
    if(b==1) return a;
    else if(b==0) return 1;
    return a*power(a , b-1);
}
int main(){
    //cout<<fibonaciinthterm(12);
    cout<<power(2 ,3);
}

