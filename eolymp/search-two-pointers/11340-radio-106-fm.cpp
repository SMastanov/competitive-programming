#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
    int n;
    cin >> n;
    int a[n + 1];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    set<int>st;
    int l = 0, r = 0;
    int res = 0;
    while (r < n)
    {
        while (l < n && st.count(a[r]))
        {
            st.erase(a[l]);
            l++;
        }
        st.insert(a[r]);
        r++;
        res = max(res, r - l + 1);
    }
    cout << res - 1 << endl;
    return 0;
}
