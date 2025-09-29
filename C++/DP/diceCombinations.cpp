#include<iostream>
#include<vector>
using namespace std;

int diceCombination(int n){
    if(n==0) return 1;
    int sum = 0;
    for(int i=1; i<=6; i++){
        if(n-i < 0) break;
        sum += diceCombination(n-i);
    }
    return sum;
}
int dpAns(int n,vector<int>&dp){
    if(n==0) return 1;
    if(dp[n]!= -1) return dp[n];
    int sum = 0;
    for(int i=1; i<=6; i++){
        if(n-i < 0) break;
        sum += dpAns(n-i,dp);
    }
    return dp[n] = sum;
}

int main(){
    int n = 7;
    vector<int>dp(n+1,-1);
    cout<<dpAns(n,dp);
    return 0;
}