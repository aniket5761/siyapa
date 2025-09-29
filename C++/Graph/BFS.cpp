#include<iostream>
#include<vector>
#include<queue>
using namespace std;

vector<int> BFS(vector<vector<int>>& adj){
    int v = adj.size();

    vector<int>ans;
    queue<int>q;
    vector<bool>visited(v,false);

    int s = 0;

    visited[s] = true;
    q.push(s);

    while(!q.empty()){
        int current = q.front();
        q.pop();
        ans.push_back(current);

        for(auto x : adj[current]){
            if(!visited[x]) {
                visited[x] = true;
                q.push(x);
            }
        }

    }
    return ans;
}
int main(){
    vector<vector<int>> adj = {{1,2}, {0,2,3}, {0,4}, {1,4}, {2,3}};
    vector<int> ans = BFS(adj);
    for(auto i:ans) {
        cout<<i<<" ";
    }
    return 0;
}