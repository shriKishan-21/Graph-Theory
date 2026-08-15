#include <iostream>
#include <stack>
#include <queue>
#include <vector>
#include <algorithm>
using namespace std;

bool checkBipartiteDFS(vector<vector<int>> &adj, int curr, vector<int> &color, int currcolor)
{
    color[curr] = currcolor;

    for (int &v : adj[curr])
    {

        if (color[v] == color[curr])
        {
            return false;
        }

        if (color[v] == -1)
        {
            int vColor = 1 - currcolor;
            if (checkBipartiteDFS(adj, v, color, vColor) == false)
            {
                return false;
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
            if (checkBipartiteDFS(graph, i, color, 1) == false)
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