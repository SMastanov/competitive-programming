#include <bits/stdc++.h>
#define ll long long
#define ld long double

using namespace std;

int main() {
    ld x1, x2, x3, x4, y1, y2, y3, y4;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;

    ld dist1 = sqrt((x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2));
    ld dist2 = sqrt((x3 - x2) * (x3 - x2) + (y3 - y2) * (y3 - y2));
    ld a = dist1 / 2;
    ld b = dist2 / 2;

    ld pi = 3.141592653589793;

    cout << fixed << setprecision(8) << (ld) a * b * pi << endl;
}
