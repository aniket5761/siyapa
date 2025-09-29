#include<iostream>
#include<string>
#include<vector>
#include<sstream>
#include<algorithm>
using namespace std;
void maxwordcount(string s){
    vector<string>v;
    stringstream str(s);
    string temp;
    while(str>>temp){
        v.push_back(temp);
    }
    sort(v.begin(),v.end());
    int count=1;
    int maxc =1;
    for(int i=1; i<v.size(); i++){
        if(v[i]==v[i-1]) count++;
        else count=1;
        maxc = max(maxc,count);
    }
    count=1;
    for(int i=0; i<v.size(); i++){
        if(v[i]==v[i-1])count++;
        else count =1;
        if(count==maxc){
            cout<<v[i]<<" "<<maxc;
        }
        cout<<endl;
    }


}
int main(){
    string s ="this is a very exciting day is a good lol lol";
    maxwordcount(s);
}