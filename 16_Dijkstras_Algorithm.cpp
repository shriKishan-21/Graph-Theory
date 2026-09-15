#include<bits/stdc++.h>
using namespace std;

vector<int> dijkstar(int V,vector<vector<int>> adj[],int source){

    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;

    vector<int> result(V,INT_MAX);

    result[source] = 0;
    pq.push({0,source});

    while(!pq.empty()){
        int d = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        for(auto &i : adj[node]){
            int adjNode = i[0];
            int dist = i[1];

            if(d+dist < result[adjNode]){
                result[adjNode] = d+dist;
                pq.push({d+dist,adjNode});
            }
        }
    }

    return result;
}