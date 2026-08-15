#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;

void bfs(int node,unordered_map<int,vector<int>>& adj,vector<bool>& vis,vector<int>& ans){

    queue<int> q;
    q.push(node);
    vis[node]= true;
    ans.push_back(node);

    while(!q.empty()){
        int curr = q.front();
        q.pop();
        
        for(int &v : adj[curr]){
            if(!vis[v]){
                q.push(v);
                vis[v]=true;
                ans.push_back(v);
            }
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
    bfs(0,adj,vis,ans);

    for(auto it:ans){
        cout<<it<<" ";
    }
    cout<<endl;

    return 0;
}