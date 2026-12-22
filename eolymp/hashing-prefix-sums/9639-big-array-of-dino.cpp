#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    map<ll, ll> mp;
    ll n,a,count,i,k,t=0;
    cin>>n;
    for(i=0; i<n; i++)
    {
        cin>>count>>a;
        mp[a]+=count;
    }
    cin>>k;
    for(auto i : mp)
    {
        t+=i.second;
        if(t>=k)
        {
            cout<<i.first;
            return 0;
        }
    }
}
