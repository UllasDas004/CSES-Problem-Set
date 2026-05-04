// https://cses.fi/problemset/task/2413

#include<bits/stdc++.h>
using namespace std;
using ll = long long int;
#define MOD 1000000007
ll rec(ll n,ll i,bool flag,vector<vector<int>>& dp)
{
    if(i == n) return 1;
    if(dp[i][flag] != -1) return dp[i][flag];
    ll ans = 0;
    if(flag == 0) // horizontal
    {
        ans = (ans + 2*rec(n,i+1,false,dp)) % MOD;
        ans = (ans + rec(n,i+1,true,dp)) % MOD;
    }
    else // two independent blocks
    {
        ans = (ans + 4*rec(n,i+1,true,dp
        )) % MOD;
        ans = (ans + rec(n,i+1,false,dp)) % MOD;
    }
    return dp[i][flag] = ans;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int t;
    cin>>t;
    while(t--)
    {
        ll n;
        cin>>n;
        ll dp[n+1][2];
        dp[n][1] = dp[n][0] = 1;
        for(int i=n-1;i>=1;i--)
        {
            dp[i][0] = (2*dp[i+1][0] + dp[i+1][1]) % MOD;
            dp[i][1] = (4*dp[i+1][1] + dp[i+1][0]) % MOD;
        }
        cout<<(dp[1][0] + dp[1][1]) % MOD<<endl;
    }
}