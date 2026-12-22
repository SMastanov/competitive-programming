#include <bits/stdc++.h>
#define ll long long
using namespace std;

bool isprime(ll n)
{
    if (n==2)
    {
        return true;
    }
    if (n%2==0)
    {
        return false;
    }
    ll sq = sqrt(n);
    for (int i=2 ; i<=sq ; i++)
    {
        if (n%i==0)
        {
            return false;
        }
    }
    return true;
}


int main()
{
    ll n;
    cin>>n;
    if (isprime(n)){
        cout<<1;
        return 0;
    }
    for (int i=2 ; i<=sqrt(n) ; i++){
        if (n%i==0){
            cout<<n/i;
            return 0;
        }
    }

}
