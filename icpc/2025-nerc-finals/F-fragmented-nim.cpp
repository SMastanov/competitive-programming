#include <bits/stdc++.h>

#define ll long long
#define ld long double
#define all(x) x.begin(), x.end()
#define pb push_back
#define sz(x) size(x)
#define endl '\n'

using namespace std;

int main() {
    ll t;
    cin >> t;

    while(t--){
        ll n; cin >> n;

        vector<ll> arr(n);
        for(ll i = 0; i < n; i++) cin >> arr[i];

        int count = 0;
        for(int i = 0; i < n; i++) count += (arr[i] == 1);

        if(n == count && n % 2 == 1) cout << "Alice" << endl;
        else if(n == count && n % 2 == 0) cout << "Bob" << endl;
        else if(count == 0){
            cout << "Alice" << endl;
        }
        else if(n % 2 == 1){
            if((n - count) % 2 == 0){
                cout << "Bob" << endl;
            }else{
                cout << "Alice" << endl;
            }
        }
        else if(n % 2 == 0){
            if((n - count) % 2 == 1){
                cout << "Bob" << endl;
            }else{
                cout << "Alice" << endl;
            }
        }
    }
}
