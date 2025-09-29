#include<bits/stdc++.h>
using namespace std;
void max(vector<int> &v, int idx,int m){
    if(idx==v.size()){
        cout<<m; 
        return;}
    if(m<v[idx]){
        m = v[idx];
    }
    max(v,idx+1, m);
    
}
int main(){
    vector<int>v(4);
    v[0]=34;
    v[1]=9;
    v[2]=1;
    v[3]=69;
    max(v,0,INT_MIN);

}