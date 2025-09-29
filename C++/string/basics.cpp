#include<iostream>
using namespace std;
int main(){
    char st[10]={'a', 'b', 'c', 'd', 'e', 'f'};
    char s = '\0';
    cout<<st<<endl;
    cout<<(int)(s)<<endl;
    for(int i=0; i<10; i++){
        cout<<st[i]<<" ";    
    }
    cout<<int(st[8])<<endl;
    char str[] ={'a', 'c','f','r','\0','p','q'};
    cout<<str<<endl;
    string str1 = "Aniket kumar";
    cout<<str1<<endl;
    cout<<str1[12];

}