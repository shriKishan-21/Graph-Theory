#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;


int cycleDetectionBFSDG(unordered_map<int,vector<int>>& adj,vector<int>& ind){
    queue<int> q;
    for(int i=0;i<ind.size();i++){
        if(ind[i]==0){
            q.push(i);
        }
    }

    int cnt = 0;

    while(!q.empty()){
        int front = q.front();
        q.pop();

        cnt++;
        
        for(auto &v : adj[front]){
            ind[v]--;
            if(ind[v]==0){
                q.push(v);
            }
        }
    }

    return cnt;
}

int main()
{
    int v = 6;
    vector<vector<int>> edges = {{0,3},{0,2},{3,1},{1,4},{2,3},{2,1},{5,4},{5,1}};

    // adj list
    unordered_map<int,vector<int>> adj;
    for(auto edge:edges){
        int u = edge[0];
        int v = edge[1];
        adj[u].push_back(v);
    }
    
    // visited array
    vector<bool> vis(v,false);

    // indegree
    vector<int> indegree(v);

    for(auto &i : adj){
        for(auto &j : i.second){
            indegree[j]++;
        }
    }

    int cnt = cycleDetectionBFSDG(adj,indegree);


    if(cnt==v) cout<< "No cycle"; // all nodes visited -> no cycle
    else cout<< "Cycle Present"; // not all visited -> cycle present

    return 0;
}