#include<iostream>
using namespace std;
int stairpath(int n){
    if(n==1) return 1;
    else if(n==2) return 2;
    else return stairpath(n-1)+ stairpath(n-2);
}

int main(){
    cout<<stairpath(5);
}
//one two and three jumps are allowed
int stair(int a){
    if (a==1) return 1;
    else if (a==2) return 2;
    else if (a==3) return 4;
    else return stair(a-1)+stair(a-2)+stair(a-3);
}