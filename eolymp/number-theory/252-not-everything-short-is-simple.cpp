#include <bits/stdc++.h>
#define int long long
using namespace std;

int binpow(__int128 a, int b , int c) {
    __int128 res = 1;
    while (b > 0) {
        if (b & 1)
            res = res * a % c;
        a = a * a % c;
        b >>= 1;
    }
    return res%c;
}

signed main() {
    int a,b,c;
    cin>>a>>b>>c;
    cout<<binpow(a,b,c);
}
