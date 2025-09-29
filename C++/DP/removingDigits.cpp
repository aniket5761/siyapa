#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int  getMaxDigit(int n){
    int ans = 0;
    int maxAns = 0;
    while(n){
        ans = n%10;
        n=n/10;
        maxAns = max(ans,maxAns);
    }
    return maxAns;
}
int removeDigit(int n){
    if(n==0) return 0;
    if(n<=9) return 1;
    return 1 + removeDigit(n-getMaxDigit(n));
}
int dpRemoveDigit(int n, vector<int>&dp){
    if(n==0) return 0;
    if(n<=9) return 1;
    if(dp[n]!= -1) return dp[n];
    return dp[n] = 1 +dpRemoveDigit((n-getMaxDigit(n)),dp);
}
int main(){

    int x =  27;
    vector<int>dp(x+1,-1);
    cout<<removeDigit(x)<<endl;
}