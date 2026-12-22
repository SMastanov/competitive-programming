#include <bits/stdc++.h>
#define ll long long
#define ld long double

using namespace std;

int main() {
    ld n, p;
    cin >> n >> p;

    ld k = p/10;
    ld sum = 0;
    for(int i = 0; i < 10; i++){
        sum += k;
        k += p/10;
    }

    cout << (ld) n / 100 * sum << endl;
}
