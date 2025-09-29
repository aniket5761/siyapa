#include <iostream>
#include <vector>
using namespace std;
void change (int a[]){
    a[0]=100;    
}
//pass by refernce ke liye &
//warna wo nya vector bna kar uski value copy kar lega
void change2d(vector <vector<int> > &v2){
    v2[0][0]=100;
}
int main(){
    // int ab[3] = {1, 2, 4};
    // cout<<ab[0]<<endl;
    // change(ab);
    // cout<<ab[0]<<endl;
    vector<int> v1;
    v1.push_back(0);
    v1.push_back(1);
    v1.push_back(2);
    vector<int>v2;
    v2.push_back(3);
    v2.push_back(4);
    vector<int>v3;
    v3.push_back(5);
    v3.push_back(6);
    v3.push_back(7);
    v3.push_back(8);
    v3.push_back(9);
    vector <vector<int> >v;
    v.push_back(v1);
    v.push_back(v2);
    v.push_back(v3);
    cout<< v[1][1]<<endl;
    cout<< v[2][3]<<endl;
    
}