#include<iostream>
#include<stack>
#include<unordered_map>
#include<queue>
#include<vector>
#include<algorithm>
#include<limits.h>
using namespace std;


class Solution {
  public:
    vector<int> shortestPath(int V, vector<vector<int>> &edges, int src, int dest) {
        // Code here
        
        // adj list
        unordered_map<int,vector<pair<int,int>>> adj;
        
        for(const auto &edge : edges){
            int u = edge[0];
            int v = edge[1];
            int w = edge[2];
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }
        
        // pripority queue
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        
        // dist
        vector<int> result(V+1,INT_MAX);
        // parent
        vector<int> parent(V+1);
        
        for(int i=1;i<=V;i++){
            parent[i]=i;
        }
        
        result[src] = 0;
        pq.push({0,src});
        
        while(!pq.empty()){
            auto [d,node] = pq.top();
            pq.pop();
            
            if(d>result[node]){
                continue;
            }
            
            for(const auto &nbr : adj[node]){
                int adjNode = nbr.first;
                int dist = nbr.second;
                
                if(d+dist < result[adjNode]){
                    result[adjNode] = d+dist;
                    pq.push({d+dist,adjNode});
                    parent[adjNode] = node;
                }
            }
        }
        
        int destNode = V;
        vector<int> path;
        
        if(result[destNode] == INT_MAX){
            return {-1};
        }
        
        while(parent[destNode]!=destNode){
            path.push_back(destNode);
            destNode = parent[destNode];
        }
        path.push_back(1);
        
        reverse(path.begin(),path.end());
        return path;
    }
};