#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll lcm(ll a, ll b){
    return a/__gcd(a, b)*b;
}
int main()
{
    ll a, b, n, say = 0, m;
    cin>>a>>b>>n;
    ll l = 1, r = 10e+17;
    while(true){
        m = (l + r)/2;
        say = m/a + m/b - m/lcm(a,b);
        if(say == n){
            break;
        }
        else if(say > n){
            r = m - 1;
        }
        else{
            l = m + 1;
        }
    }
    m = m - min(m%a,m%b);
    cout<<m<<endl;
}
