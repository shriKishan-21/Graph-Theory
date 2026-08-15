#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;


void khanAlgo(unordered_map<int,vector<int>>& adj,vector<int>& ind,vector<int>& ans){
    queue<int> q;
    for(int i=0;i<ind.size();i++){
        if(ind[i]==0){
            q.push(i);
        }
    }

    while(!q.empty()){
        int front = q.front();
        q.pop();

        ans.push_back(front);

        for(auto &v : adj[front]){
            ind[v]--;
            if(ind[v]==0){
                q.push(v);
            }
        }
    }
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
    vector<int> indegree(v,0);

    for(auto &i : adj){
        for(auto &j : i.second){
            indegree[j]++;
        }
    }

    // ans
    vector<int> ans;

    khanAlgo(adj,indegree,ans);


    for(auto i : ans){
        cout<<i<<" ";
    }

    return 0;
}