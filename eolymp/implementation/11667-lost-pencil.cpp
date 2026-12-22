#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    // uint8_t = 1 byte; total memory ~ n+1 bytes (<= 2MB)
    vector<uint8_t> freq(n + 1, 0);

    for (int i = 0; i < n; i++) {
        int c;
        cin >> c;
        freq[c]++;     // values will be 0,1,2
    }

    int zero = -1, two = -1;

    for (int color = 1; color <= n; color++) {
        if (freq[color] == 0) {
            if (zero != -1) {
                cout << -1;
                return 0;
            }
            zero = color;
        } else if (freq[color] == 2) {
            if (two != -1) {
                cout << -1;
                return 0;
            }
            two = color;
        } else if (freq[color] != 1) {
            // Any other frequency is invalid
            cout << -1;
            return 0;
        }
    }

    // If all colors appear once → cannot determine lost pencil
    if (zero == -1 && two == -1) {
        cout << -1;
        return 0;
    }

    // Valid mismatch case: exactly one zero and one two
    if (zero != -1 && two != -1) {
        cout << zero;
    } else {
        cout << -1;
    }

    return 0;
}
