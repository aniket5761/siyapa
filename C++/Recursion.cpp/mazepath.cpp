#include<iostream>
using namespace std;
int mazepath(int sr, int sc, int er, int ec){
    if(sr>er || sc>er) return 0;
    if(sr==er && sc==ec) return 1;
    int rightways = mazepath(sr, sc+1, er, ec );
    int downtways = mazepath(sr+1, sc, er, ec );
    int totalways=  rightways + downtways;
    return totalways;

}
void printpath(int sr, int sc, int er, int ec, string s){
    if(sr>er || sc>er) return;
    if(sr==er && sc==ec){
        cout<<s<<endl;
        return;
    }
     printpath(sr, sc+1, er, ec ,s+"R " );// right
     printpath(sr+1, sc, er, ec, s+"D " );//down
    
    
}

int main(){
    printpath(0,0,2,2,"");
}