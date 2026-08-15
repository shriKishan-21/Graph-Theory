#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;


void topoSort(unordered_map<int,vector<int>>& adj,int node,vector<bool>& vis,stack<int> &st){
    vis[node]=true;

    for(auto &v : adj[node]){
        if(!vis[v]){
            topoSort(adj,v,vis,st);
        }
    }

    st.push(node);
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
    stack<int> st;

    for(int i=0;i<v;i++){
        if(!vis[i]){
            topoSort(adj,i,vis,st);
        }
    }


    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }

    return 0;
}