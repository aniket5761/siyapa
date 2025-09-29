#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>&a){
     for(int i=0; i<a.size(); i++){
     cout<<a[i]<<" ";   
     }
     cout<<endl;
}
vector<int>mergesort(vector<int>&v1 , vector<int>&v2){
      vector<int> v(v1.size()+ v2.size());
    display(v1);
    display(v2);
    int i, j, k=0;
    while(i<=v1.size()-1 && j<v2.size()-1){
         if(v1[i]<v2[j]){
            v[k]=v1[i];
            i++, k++;
         }
     else if(v2[j]<v1[i]){
        v[k]=v2[j];
        j++, k++;
       }  
    }
    //for remaining elements
    if(i==v1.size()){
        while(j<=v2.size()-1){
            v[k]= v2[j];
            k++, j++;
        }
    }
    if(j==v2.size()){
         while(i<=v1.size()-1){
            v[k]= v1[i];
            k++, i++;
        }
    }
    display(v);
    return v;
}
int main(){
    vector<int> v1 ={2, 3, 6, 7, 8, 20};
    vector<int> v2 ={1, 3, 5, 8};
    display(v1);
    display(v2);
    mergesort(v1 , v2);

}