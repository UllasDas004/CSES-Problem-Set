// https://cses.fi/problemset/task/1192

#include<bits/stdc++.h>

using namespace std;

vector<vector<int>> dir = {{0,1}, {1,0}, {-1,0}, {0,-1}};
void bfs(vector<string>& grid, int i, int j)
{
    int m = grid.size(), n = grid[0].size();
    queue<pair<int,int>> q;
    q.push({i, j});
    grid[i][j] = '#';
    while(q.size())
    {
        auto p = q.front();
        q.pop();
        int x = p.first, y = p.second;
        for(int d=0;d<4;d++)
        {
            int nx = x + dir[d][0], ny = y + dir[d][1];
            if(nx < 0 || ny < 0 || nx >= m || ny >= n || grid[nx][ny] == '#') continue;
            q.push({nx, ny});
            grid[nx][ny] = '#';
        }
    }
}
int main()
{
    int m,n;
    cin>>m>>n;
    vector<string> grid(m);
    for(int i=0;i<m;i++) cin>>grid[i];
    int ans = 0;
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(grid[i][j] == '#') continue;
            ans++;
            bfs(grid, i, j);
        }
    }
    cout<<ans<<endl;
}