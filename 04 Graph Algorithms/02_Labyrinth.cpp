// https://cses.fi/problemset/task/1193

#include<bits/stdc++.h>

using namespace std;

vector<vector<int>> dir = {{0,1}, {1,0}, {-1,0}, {0,-1}};
vector<char> step = {'R', 'D', 'U', 'L'};
string bfs(vector<string>& grid, int si, int sj, int ti, int tj)
{
    int m = grid.size(), n = grid[0].size();
    queue<pair<int,int>> q;
    q.push({si, sj});
    bool found = false;
    while(q.size())
    {
        auto p = q.front();
        q.pop();
        int x = p.first, y = p.second;
        // cout<<x<<" "<<y<<endl;
        if(x == ti && y == tj)
        {
            found = true;
            break;
        }
        for(int d=0;d<4;d++)
        {
            int nx = x + dir[d][0], ny = y + dir[d][1];
            if(nx < 0 || ny < 0 || nx >= m || ny >= n || grid[nx][ny] != '.') continue;
            q.push({nx, ny});
            grid[nx][ny] = step[d];
        }
    }
    // for(int i=0;i<m;i++) cout<<grid[i]<<endl;
    if(!found) return "-1";
    string ans = "";
    int i = ti, j = tj;
    while(i != si || j != sj)
    {
        ans += grid[i][j];
        int idx = find(step.begin(), step.end(), grid[i][j]) - step.begin();
        i -= dir[idx][0];
        j -= dir[idx][1];
    }
    reverse(ans.begin(), ans.end());
    return ans;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int m,n;
    cin>>m>>n;
    vector<string> grid(m);
    for(int i=0;i<m;i++) cin>>grid[i];
    int si, sj, ti, tj;
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(grid[i][j] == 'A')
            {
                si = i;
                sj = j;
            }
            else if(grid[i][j] == 'B')
            {
                ti = i;
                tj = j;
                grid[i][j] = '.';
            }
        }
    }
    string ans = bfs(grid, si, sj, ti, tj);
    if(ans == "-1") cout<<"NO\n";
    else cout<<"YES\n"<<ans.length()<<"\n"<<ans<<"\n";
}