#include<iostream>
#include<stack>
#include<queue>
#include<vector>
#include<algorithm>
#include<unordered_map>
using namespace std;


unordered_map<int,vector<int>> adjList(int n,vector<vector<int>> &edges){
    unordered_map<int,vector<int>> adj;

    for(auto edge:edges){
        int u = edge[0];
        int v = edge[1];

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    return adj;
}
int main()
{
    int v = 3;
    vector<vector<int>> edge = {{0,1},{1,2},{2,0}};
    unordered_map<int,vector<int>> adj = adjList(v,edge);

    for(int i=0;i<v;i++){
        cout<<i<<"->";
        for(auto it:adj[i]){
            cout<<it<<" ";
        }
        cout<<endl;
    }

    return 0;

}