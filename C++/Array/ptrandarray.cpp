#include<iostream>
using namespace std;

int main(){
   int arr[]={5, 6, 7, 8};
   int* pr = arr;
   // pr = &arr[0];
   cout<<pr[0]<<endl;
   cout<< *pr <<endl;
   for(int i=0; i<=3; i++){
      cout<<*pr<<" ";
      pr++;
   }
}