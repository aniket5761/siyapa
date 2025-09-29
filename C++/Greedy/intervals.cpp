#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool comp(const vector<int>&a,const vector<int>&b){
    return a[0]<b[0];
}
vector<vector<int>> f(vector<vector<int>>&v){
    sort(v.begin(),v.end(),comp);
    return v;
}
void print(vector<vector<int>>&v){
    for(int i=0; i<v.size(); i++){
        for(int j=0; j<2; j++){
            cout<<v[i][j]<<" ";
        }
    }
}
int main(){
    vector<vector<int>>v = {{5, 10},
        {1, 3},
        {7, 8},
        {2, 6}};
    v = f(v);
    print(v);
}