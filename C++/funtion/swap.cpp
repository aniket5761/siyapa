#include <iostream>
using namespace std;
void swap(int*a, int*b){
        int temp =*a;
    *a = *b;
    *b = temp;
}
//can be done using aother variable temp
//x = x +y
//y = x - y
//y = x -y
int main(){
    int x =2;
    int y = 5;
    swap(&x,&y);
    cout<<x <<" "<<y;

}