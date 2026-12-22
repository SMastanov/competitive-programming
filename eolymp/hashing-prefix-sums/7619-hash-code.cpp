#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int k;
    if (!(cin >> k)) return 0;
    int n = 0;
    while ((1 << n) < k) ++n;          // number of 2-char blocks needed
    for (int i = 0; i < k; ++i) {
        string s;
        for (int b = 0; b < n; ++b) {
            if ((i >> b) & 1) s += "BB";
            else s += "Aa";
        }
        cout << s << '\n';
    }
    return 0;
}
