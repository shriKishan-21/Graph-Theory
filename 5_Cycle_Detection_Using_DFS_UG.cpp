#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;


bool cycleDetectionDFS(int node,unordered_map<int,vector<int>>& adj,vector<bool>& vis,int parent){
    vis[node] = true;

    for(int &v : adj[node]){
        if(v==parent) continue;


        // not a parent and is true -> cycle present
        if(vis[v]){
            return true;
        }

        // if not -> check for next node
        if(cycleDetectionDFS(v,adj,vis,node)){
            return true;
        }
    }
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
        adj[v].push_back(u);
    }
    
    // visited array
    vector<bool> vis(v,false);

    bool hasCycle = false;

    // dfs
    for(int i=0;i<v;i++){
        if(!vis[i] && cycleDetectionDFS(i,adj,vis,-1)){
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