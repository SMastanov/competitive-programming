#include <bits/stdc++.h>
#define ll unsigned long long
using namespace std;
ll C(ll n, ll k)
{
    ll ans = 1;
    if(k > n - k)
    {
        k = n - k;
    }
    for(ll i = 1; i <= k; i++)
    {
        ll g = __gcd(ans, i);
        ans = ans/g*((n - k + i)/(i/g));
    }
    return ans;
}
int main()
{
    ll t, n, k;
    cin>>t;
    while(t--)
    {
        cin>>n>>k;
        cout<<C(n, k)<<endl;
    }
}
