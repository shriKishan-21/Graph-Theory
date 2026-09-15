#include<bits/stdc++.h>
using namespace std;

vector<int> parent;
vector<int> rankArr;


int find(int i){
    if(i==parent[i]){
        return i;
    }

    // path compression
    return parent[i] = find(parent[i]);
}

void Union(int x, int y){
    int x_parent = find(x);
    int y_parent = find(y);

    if(x_parent==y_parent){
        return;
    }

    if(rankArr[x_parent]>rankArr[y_parent]){
        parent[y_parent]=x_parent;
    }
    else if(rankArr[x_parent]<rankArr[y_parent]){
        parent[x_parent]=y_parent;
    }
    else{
        parent[y_parent]=x_parent;
        rankArr[x_parent]++;
    }
}