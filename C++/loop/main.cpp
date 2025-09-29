#include <iostream>
#include <string>

using namespace std;

int main() {
    
    string full;
    cout<<"Enter your name : \n";
    getline(cin, full);
    cout <<"Your full name is : "<<full <<endl ;
    string hey = "hello ";
    string hello = hey.append(" world");  
    cout << hello ;  
    
    return 0;
}
