#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
void mostoccurance(string s){
    vector<int> v(26 , 0);
    for(int i=0; i<s.length(); i++){
        char ch =s[i];
        int asci = (int)ch;
        v[asci - 97]++;
    }
    int max=0;;
    for(int i=0; i<26; i++){
        if(v[i]>max) max=v[i];
    }
    for(int i=0; i<26; i++){
        if(v[i]==max){
            int ascii = i+97;
            char ch = (char)ascii;
            cout<< ch ;
        }
    }
    cout<<endl;
    
}
     
int main(){
    string u ="car";
    string v ="cat";
    string x ="anagram";
    string y ="nagaram";
    mostoccurance(u);
      mostoccurance(v);
      mostoccurance(x);
}