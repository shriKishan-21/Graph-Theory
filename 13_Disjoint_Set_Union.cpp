#include<bits/stdc++.h>
using namespace std;

int find(int i , vector<int>& parent){
    if(i==parent[i]){
        return i;
    }

    return find(parent[i],parent);
}

void Union(int x, int y , vector<int>& parent){
    int x_parent = find(x,parent);
    int y_parent = find(y,parent);

    if(x_parent!=y_parent){
        parent[x_parent] = y_parent;
    }
}

int main(){
    vector<int> queries =  {0,1,2,3,4,5,6};
    vector<int> parents = queries;

    for(int i=0;i<queries.size()-1;i++){
        Union(queries[i],queries[i+1],parents);
    }
    
    for(auto i : parents){
        cout<<i<<endl;
    }
}