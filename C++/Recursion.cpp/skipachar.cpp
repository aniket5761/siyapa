#include<iostream>
#include<string>
using namespace std;
void skipchar(string ans, string original){
    if(original.length()==0){
        cout<<ans;
        return;
    }
    char ch = original[0];
    if(ch=='a'){  
        skipchar(ans,original.substr(1));
    }
    else skipchar(ans+ch, original.substr(1));
}
//very bad time and space complexity
int main(){
    string str = "aniee allu";
    skipchar("", str);
}