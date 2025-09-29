#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
bool anagram(string s,string t){
     sort(s.begin(),s.end());
     sort(t.begin(),t.end());
     if(s==t) return true;
     else return false;
}
int main(){
    string u ="car";
    string v ="cat";
    string x ="anagram";
    string y ="nagaram";
    bool result1 = anagram(u,v);
    bool result2 = anagram(x,y);
    cout<<boolalpha<<result1;
}