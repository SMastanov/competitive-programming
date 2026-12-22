#include <bits/stdc++.h>

#define ll long long
#define ld long double
#define all(x) x.begin(), x.end()
#define sz(x) size(x)
#define pb push_back
#define endl '\n'

using namespace std;

int main() {
    ll w, d, h;
    cin >> w >> d >> h;

    ll n;
    cin >> n;

    vector<ll> divisors;

    ll j = 2;
    while(n > 1){
        if(n % j != 0){
            j += 1;
        }else{
            n /= j;
            divisors.pb(j);
        }
    }

    vector<ll> st1;
    vector<ll> st2;
    vector<ll> st3;

    for(int i = 0; i < divisors.size(); i++){
        if(divisors[i] > 0 && w % divisors[i] == 0){
            w /= divisors[i];
            st1.pb(divisors[i]);
            divisors[i] = -1;
        }
    }

    for(int i = 0; i < divisors.size(); i++){
        if(divisors[i] > 0 && d % divisors[i] == 0){
            d /= divisors[i];
            st2.pb(divisors[i]);
            divisors[i] = -1;
        }
    }

    for(int i = 0; i < divisors.size(); i++){
        if(divisors[i] > 0 && h % divisors[i] == 0){
            h /= divisors[i];
            st3.pb(divisors[i]);
            divisors[i] = -1;
        }
    }

    for(ll i : divisors){
        if(i != -1){
            cout << -1 << endl;
            return 0;
        }
    }

    ll ans1 = 1, ans2 = 1, ans3 = 1;

    for(ll i : st1){
        ans1 *= i;
    }
    ans1 -= 1;

    for(ll i : st2){
        ans2 *= i;
    }
    ans2 -= 1;

    for(ll i : st3){
        ans3 *= i;
    }
    ans3 -= 1;

    if(ans1 == ans2 && ans2 == ans3 && ans3 == 0){
        cout << -1 << endl;
        return 0;
    }

    cout << ans1 << " " << ans2 << " " << ans3 << endl;
}
