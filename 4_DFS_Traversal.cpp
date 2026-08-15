#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;


void dfs(int node,unordered_map<int,vector<int>>& adj,vector<bool>& vis,vector<int>& ans){
    if(vis[node]==true) return;

    vis[node]=true;
    ans.push_back(node);

    // recersive call for all adjacent nodes
    for(auto it : adj[node]){
        if(!vis[it]){
            dfs(it,adj,vis,ans);
        }
    }
}
int main()
{
    int v = 6;
    vector<vector<int>> edges = {{0,4},{4,1},{4,2},{1,5},{5,3},{2,3}};

    // adj list
    unordered_map<int,vector<int>> adj;
    for(auto edge:edges){
        int u = edge[0];
        int v = edge[1];
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    // visited array
    vector<bool> vis(v,false);

    // answer array
    vector<int> ans;

    // dfs
    dfs(0,adj,vis,ans);

    for(auto it:ans){
        cout<<it<<" ";
    }
    cout<<endl;

    return 0;



}