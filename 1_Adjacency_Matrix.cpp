#include <bits/stdc++.h>
using namespace std;



vector<vector<int>> adjMatrix(int n, vector<vector<int>>& edges) {
    vector<vector<int>> matrix(n,vector<int>(n,0));

    for(auto edge: edges){
        int u = edge[0];
        int v = edge[1];
        matrix[u][v]=1;
        // in case of undirected graph
        matrix[v][u]=1;
    }
    return matrix;
}
int main()
{
    int v = 3;
    vector<vector<int>> edge = {{0,1},{1,2},{2,0}};
    vector<vector<int>> mat = adjMatrix(v,edge);

    for(int i=0;i<v;i++)
    {
        for(int j=0;j<v;j++)
        {
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}