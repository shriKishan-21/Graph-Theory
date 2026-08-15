#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;


bool cycleDetectionDFS(int node,unordered_map<int,vector<int>>& adj,vector<bool>& vis,vector<bool> &dfs_vis){
    vis[node] = true;
    dfs_vis[node] = true;

    for(int &v : adj[node]){
        if(vis[v]==true && dfs_vis[v]==true){
            return true;
        }
        else if(vis[v]==false && cycleDetectionDFS(v,adj,vis,dfs_vis)){
            return true;
        }
    }
    dfs_vis[node] = false;
    return false;
}

int main()
{
    int v = 5;
    vector<vector<int>> edges = {{0,1},{1,2},{2,4},{4,3}};

    // adj list
    unordered_map<int,vector<int>> adj;
    for(auto edge:edges){
        int u = edge[0];
        int v = edge[1];
        adj[u].push_back(v);
    }
    
    // visited array
    vector<bool> vis(v,false);

    // dfs visted array
    vector<bool> dfs_vis(v,false); 

    bool hasCycle = false;

    // dfs
    for(int i=0;i<v;i++){
        if(!vis[i] && cycleDetectionDFS(i,adj,vis,dfs_vis)){
            hasCycle = true;
            break;
        }
    }

    if(hasCycle){
        cout << "Cycle detected" << endl;
    } else {
        cout << "No cycle detected" << endl;
    }

    return 0;
}