// Post-contest version of H-honey-cake.cpp.
//  * n = 1 prints "0 0 0" (no cuts needed) instead of -1
//  * factorisation stops at sqrt(n), so large primes are fast
#include <bits/stdc++.h>
using namespace std;

int main() {
    long long side[3], n;
    cin >> side[0] >> side[1] >> side[2] >> n;

    vector<long long> primes;
    for (long long p = 2; p * p <= n; p++) {
        while (n % p == 0) {
            primes.push_back(p);
            n /= p;
        }
    }
    if (n > 1) primes.push_back(n);

    long long parts[3] = {1, 1, 1};
    for (long long p : primes) {
        bool placed = false;
        for (int i = 0; i < 3 && !placed; i++) {
            if (side[i] % p == 0) {
                side[i] /= p;
                parts[i] *= p;
                placed = true;
            }
        }
        if (!placed) {
            cout << -1 << endl;
            return 0;
        }
    }
    cout << parts[0] - 1 << " " << parts[1] - 1 << " " << parts[2] - 1 << endl;
}
