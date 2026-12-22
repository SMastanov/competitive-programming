#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    int n, x;
    cin >> n >> x;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    int l, r;
    sort(a, a + n);
    for(int i = 0; i < n - 2; i++)
    {
        l = i + 1;
        r = n - 1;
        while (l < r)
        {
            if(a[i] + a[l] + a[r] == x)
            {
                cout << a[i] << " " << a[l] << " " << a[r];
                return 0;
            }
            else if (a[i] + a[l] + a[r] < x) l++;
            else r--;
        }
    }
    cout << -1;
    return 0;
}
