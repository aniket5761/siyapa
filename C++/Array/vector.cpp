#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(6);
    cout<<v.capacity()<<endl;
    cout<<v.size()<<endl;
    v.push_back(0);
    cout<<v.capacity()<<endl;
    cout<<v.size()<<endl;
    v.push_back(9);
    cout<<v.capacity()<<endl;
    cout<<v.size()<<endl;
    cout<<v[2] <<endl;
    v.push_back(1);
    cout<<v.capacity()<<endl;
    cout<<v.size()<<endl;
    v[3]=18;
    cout<<v[0] <<endl;
    cout<<v[3]<<endl;
    cout<<v.size()<<endl;
    //vecttor.size elments kitne present hai
    //vector.capacity ye dekhta hai ki capacity kitni hai   
    //sorting
   
}