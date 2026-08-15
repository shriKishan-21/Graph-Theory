#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;


bool cycleDetectionBFS(int node,unordered_map<int,vector<int>>& adj,vector<bool>& vis){
    // Approach 1
    // // create a parent storage
    // unordered_map<int,int> parent;
    // parent[node] = -1;
    // vis[node] = true;
    // queue<int> q;
    // q.push(node);

    // while(!q.empty()){
    //     int front = q.front();
    //     q.pop();

    //     for(auto n : adj[front]){
    //         // check if that node is vis and not a parent
    //         if(vis[n]==true && n != parent[front]){
    //             return true;
    //         }
    //         else if(!vis[n]){
    //             q.push(n);
    //             vis[n]=true;
    //             parent[n] = front;
    //         }
    //     }
    // }
    // return false;

    // Approach 2
    queue<pair<int,int>> q;

    q.push({node,-1});
    vis[node]=true;

    while(!q.empty()){
        pair<int,int> p = q.front();
        q.pop();

        int first = p.first;
        int second = p.second;

        for(auto &v : adj[first]){
            if(vis[v]==false){
                q.push({v,first});
                vis[v] = true;
            }
            else if(second!=v){
                return true;
            }
        }
    }
    return false;

}

int main()
{
    int v = 5;
    vector<vector<int>> edges = {{0,1},{1,2},{2,0},{2,4},{4,3}};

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
        if(!vis[i] && cycleDetectionBFS(i,adj,vis)){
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