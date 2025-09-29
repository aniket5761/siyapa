#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> v;
    for(int i=0; i<5; i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
     for(int i=0; i<v.size(); i++){
        cout<<v.at(i)<< " ";
        }
    cout<<endl;
    //sorting a vector
    sort(v.begin(),v.end());
    for(int i=0; i<v.size(); i++){
       cout<<v.at(i)<< " ";
       }
    
}