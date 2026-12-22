#include <bits/stdc++.h>
#define ll long long
#define ld long double
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);

    int t; cin >> t;
    int arr[t][3];

    for(int i = 0; i < t; i++){
        for(int j = 0; j < 3; j++){
            int k; cin >> k;
            arr[i][j] = k;
        }
        sort(arr[i], arr[i] + 3);
    }

    int prod = 1;
    int mn = 0x3f3f3f3f;
    int mn1 = 0x3f3f3f3f;
    int mn2 = 0x3f3f3f3f;

    for(int i = 0; i < t; i++){
        mn = min(mn, arr[i][0]);
    }

    for(int i = 0; i < t; i++){
        mn1 = min(mn1, arr[i][1]);
    }

    for(int i = 0; i < t; i++){
        mn2 = min(mn2, arr[i][2]);
    }

    cout << mn * mn1 * mn2 << endl;
}
