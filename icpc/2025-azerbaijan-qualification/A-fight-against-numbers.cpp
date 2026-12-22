#include <bits/stdc++.h>
#define ll long long
#define ld long double

using namespace std;

string decimalToBinary(ll n){
    string s = "";

    while(n > 0){
        s = to_string(n % 2) + s;
        n /= 2;
    }

    return s;
}

ll binaryToDecimal(string s){
    ll num = 0;

    for(ll i = 0; i < s.size(); i++){
        if(s[i] == '1'){
            num += (1 << ( s.size() - i - 1));
        }
    }

    return num;
}

int main() {
    ll n; cin >> n;
    ll count = 0;
    while(true){
        string s = decimalToBinary(n);
        reverse(s.begin(), s.end());
        ll num = binaryToDecimal(s);
        n = num - 1;
        count += 1;
        if(n == 0){
            cout << count << endl;
            return 0;
        }
    }
}
