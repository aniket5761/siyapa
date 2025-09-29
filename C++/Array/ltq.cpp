#include<iostream>
#include<vector>
using namespace std;
void reversepart(int i, int j, vector<int>&a){
    while(i<=j){
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
        i++;
        j--;
    }
}
void reverse(vector<int>&c){
     for(int i=0, j= c.size()-1; i<=j; i++, j--){
        int temp = c[j];
        c[j] = c[i];
        c[i] = temp;
     }
    cout<<endl;
}
void display(vector<int>& b){
    for(int i=0; i< b.size(); i++){
        cout<<b[i]<<" ";
    }
    cout<<endl;
}
//rotete about given k k>0 if k> index of v then 
// in that case aplly 
/* if(k>n){
    k = k % n;
}*/
int main(){
    vector<int>v;
    v.push_back(0);
    v.push_back(9);
    v.push_back(6);
    v.push_back(8);
    v.push_back(2);
    v.push_back(11);
    int n = v.size() , k =3;

    reversepart(0 , n-k-1 ,v);
    reversepart(n-k, n-1, v);
    reversepart(0,n-1,v);
    display(v);
    
}