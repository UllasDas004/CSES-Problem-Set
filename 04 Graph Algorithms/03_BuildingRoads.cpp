// https://cses.fi/problemset/task/1666

#include<bits/stdc++.h>

using namespace std;

void bfs(vector<vector<int>>& graph, int src, vector<bool>& visited)
{
    queue<int> q;
    q.push(src);
    visited[src] = true;
    while(q.size())
    {
        int curr = q.front();
        q.pop();
        for(auto& neighbor : graph[curr])
        {
            if(visited[neighbor]) continue;
            q.push(neighbor);
            visited[neighbor] = true;
        }
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int m,n;
    cin>>m>>n;
    vector<vector<int>> graph(m);
    for(int i=0;i<n;i++)
    {
        int u, v;
        cin>>u>>v;
        u--;
        v--;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }
    vector<bool> visited(m, false);
    int count = -1, first = -1;
    vector<int> ans;
    for(int i=0;i<m;i++)
    {
        if(visited[i]) continue;
        bfs(graph, i, visited);
        count++;
        if(first == -1) first = i;
        else ans.push_back(i);
    }
    cout<<count<<endl;
    for(auto& x : ans) cout<<first + 1<<" "<<x + 1<<endl;
}