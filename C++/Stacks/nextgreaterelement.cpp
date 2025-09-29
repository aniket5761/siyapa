#include<iostream>
#include<vector>
#include<stack>
using namespace std;
//brute force method
//using two loops
//using stack
int main(){
    int arr[] = {4,6,2,3};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    // int NGE[n];
    // // pop -> ans ->push
    // stack<int> st;
    // NGE[n-1] = -1;
    // st.push(arr[n-1]);
    // for(int i=n-2; i>=0; i--){
    //     while(st.size()>0 && st.top()<=arr[i]){
    //         st.pop();
    //     }
    //     if(st.size()==0) NGE[i] = -1;
    //     else NGE[i] = st.top();
    //     st.push(arr[i]);
    // }
    // for(int i=0; i<n; i++){
    //     cout<<NGE[i]<<" ";
    // }
    cout<<endl;
    int ans[n];
    stack<int> s;
    ans[0] = -1;
    s.push(arr[0]);
    for(int i=1; i<=n-1; i++){
        while(s.size()>0 && s.top()<=arr[i]){
            s.pop();
        }
        if(s.size()==0) ans[i] = -1;
        else ans[i] = s.top();
        s.push(ans[i]);
    }
     
    for(int i=0; i<n; i++){
        cout<<ans[i]<<" ";
    }

}