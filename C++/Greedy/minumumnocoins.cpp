#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void greedyAlgo(vector<int> &coins, int target, vector<int> &ans) {
    sort(coins.begin(), coins.end(), greater<int>());
    for (int i = 0; i < coins.size(); i++) {
        while (target >= coins[i]) {
            target -= coins[i];
            ans.push_back(coins[i]);
        }
    }
}

int main() {
    vector<int> coins = {1,2,5,10,20,50,100,500,2000};
    int amount = 49;
    vector<int> ans;
    greedyAlgo(coins, amount, ans);
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<' ';
    }
    return 0;
}
