#include<iostream>
#include <vector>
using namespace std;
int main(){
    vector <vector<int> >v2d;
    // int m = v2d.size();
    // int n = v2d[0].size();
    vector<int>v(5);//creates vector of size 5 and 
    //boxes filled with 0
    cout<<v[0]<<" ";
    cout<<v[2]<<" ";
    cout<<v[4]<<endl;
    vector<int> v1(4 ,2); 
    //vector of size 4 and all elements filled with 2
    cout<<v1[0]<<" ";
    cout<<v1[2]<<" ";
    cout<<v1[3]<<" "<<endl;
    //similiarly
    vector< vector<int> > v3(6 , vector<int>(5 ,20));
    for(int i=0; i<6; i++){
        for(int j=0; j<5; j++){
            cout<<v3[i][j]<<" ";
        }
        cout<<endl;
    }
}
