#include<bits/stdc++.h>
using namespace std;

vector<int> parent;
vector<int> rank;


int find(int i){
    if(i==parent[i]){
        return i;
    }

    // path compression
    return parent[i] = (parent[i],parent);
}

void Union(int x, int y){
    int x_parent = find(x,parent);
    int y_parent = find(y,parent);

    if(x_parent==y_parent){
        return;
    }

    if(rank[x_parent]>rank[y_parent]){
        parent[y_parent]=x_parent;
    }
    else if(rank[x_parent]<rank[y_parent]){
        parent[x_parent]=y_parent;
    }
    else{
        parent[y_parent]=x_parent;
        rank[x_parent]++;
    }
}

bool detectCycleUsingDSU(unordered_map<int,vector<int>> adj,int V,vector<int>& parent){
    parent.resize(V);
    rank.resize(V);

    for(int i=0;i<V;i++){
        parent[i] = i;
        rank[i] = 1;
    }

    for(int u = 0;u<V;u++){
        for(int  &v : adj[u]){
            if(u<v){
                int parent_u = find(u);
                int parent_v = find(v);

                if(parent_u == parent_v){
                    return true;
                }

                union(u,v);
            }
        }
        return false;
    }
}
