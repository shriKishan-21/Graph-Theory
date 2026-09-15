#include<bits/stdc++.h>
using namespace std;

vector<int> dijkstar(int V,vector<vector<int>> adj[],int source){

    set<pair<int,int>> st;

    vector<int> result(V,INT_MAX);

    result[source] = 0;
    st.insert({0,source});

    while(!st.empty()){
        auto &it = *st.begin();
        int d = it.first;
        int node = it.second;
        st.erase(it);

        for(auto &i : adj[node]){
            int adjNode = i[0];
            int dist = i[1];

            if(result[adjNode] != INT_MAX){
                st.erase({result[adjNode],adjNode});
            }
            
            result[adjNode] = d+dist;
            st.insert({d+dist,adjNode});
        }
    }

    return result;
}