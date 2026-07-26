// https://cses.fi/problemset/task/1628

#include<bits/stdc++.h>
using namespace std;
using ll = long long int;
#define MOD 1000000007
int main()
{
    ll n,x;
    cin>>n>>x;
    vector<ll> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    int n1 = n/2,n2 = n-n/2;
    vector<ll> mp1,mp2;
    for(int mask=0;mask<(1 << n1);mask++)
    {
        ll sum = 0;
        for(int i=0;i<n1;i++)
        {
            if(mask & (1 << i))
            sum += a[i];
        }
        // cout<<sum<<" ";
        mp1.push_back(sum);
    }
    // cout<<endl;
    for(int mask=0;mask<(1 << n2);mask++)
    {
        ll sum = 0;
        for(int i=0;i<n2;i++)
        {
            if(mask & (1 << i))
            sum += a[i+n1];
        }
        // cout<<sum<<" ";
        mp2.push_back(sum);
    }
    sort(mp1.begin(),mp1.end());
    sort(mp2.begin(),mp2.end());
    ll ans = 0;
    int i = 0;
    int nm1 = mp1.size(),nm2 = mp2.size();
    while(i < nm1)
    {
        int j = i;
        while(j < nm1 && mp1[j] == mp1[i]) j++;
        ll count1 = j - i;
        ll target = x - mp1[i];
        int lb = lower_bound(mp2.begin(),mp2.end(),target) - mp2.begin();
        int ub = upper_bound(mp2.begin(),mp2.end(),target) - mp2.begin();
        ll count2 = ub - lb;
        ans += (count1 * count2);
        i = j;
    }
    cout<<ans<<"\n";
}