#include <iostream>
#include <stack>
#include <queue>
#include <vector>
#include <algorithm>
using namespace std;

bool checkBipartiteBFS(vector<vector<int>> &adj, int curr, vector<int> &color, int currcolor)
{
    queue<int> q;
    q.push(curr);
    color[curr] = currcolor;

    while(!q.empty()){
        int front = q.front();
        q.pop();

        for(auto &v : adj[front]){
            if(color[v]==color[front]){
                return false;
            }

            else if(color[v]==-1){
                color[v] = 1 - color[front];
                q.push(v);
            }
        }
    }
    return true;
}

bool isBipartite(vector<vector<int>> &graph)
{

    vector<int> color(graph.size(), -1);

    for (int i = 0; i < graph.size(); i++)
    {
        if (color[i] == -1)
        {
            if (checkBipartiteBFS(graph, i, color, 1) == false)
            {
                return false;
            }
        }
    }
    return true;
}

int main()
{
    vector<vector<int>> graph = {{1, 2, 3}, {0, 2}, {0, 1, 3}, {0, 2}};
    cout << isBipartite(graph);
}