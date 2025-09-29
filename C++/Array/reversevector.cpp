#include <iostream>
#include<vector>
using namespace std;
void display(vector<int>& a){
    for(int i=0; i<a.size(); i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
int main(){
      vector<int> v;
    int n;
    cout << "Enter the number of elements in the vector: ";
    cin >> n;
    cout << "Enter the elements of the vector: ";
    for (int i = 0; i < n; i++) {
        int elem;
        cin >> elem;
        v.push_back(elem);
    }
    for(int i=0, j=v.size()-1; i<=j; i++,j--){
        int temp = v[i];
        v[i]=v[j];
        v[j]= temp;
    }
    display(v);
    //while loop se 
    int i, j;
    i=0 , j=v.size()-1;
    while(i<=j){
        int temp = v[i];
        v[i] = v[j];
        v[j] = temp;
        i++;
        j--;
    }
    display(v);

}
     