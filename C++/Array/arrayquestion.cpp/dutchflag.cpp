#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>&a){
     for(int i=0; i<a.size(); i++){
     cout<<a[i]<<" ";   
     }
     cout<<endl;
}
void sortcolors(vector<int>&a){
    int lo=0, mid=0, high=a.size()-1;
    while(mid<=high){
        if(a[mid]==2){
            int temp =a[mid];
            a[mid] = a[high];
            a[high] = temp;
            high--;
        }
        else if(a[mid] ==0 ){
            int temp =a[mid];
            a[mid] = a[lo];
            a[lo] = temp;
            lo++ ;
            mid++;
        }
        else mid++ ;
    }
}
int main(){
    vector<int> v;
    v.push_back(2);
    v.push_back(1);
    v.push_back(1);
    v.push_back(0);
    v.push_back(2);
    v.push_back(0);
    display(v);
    sortcolors(v);
    display(v);

}