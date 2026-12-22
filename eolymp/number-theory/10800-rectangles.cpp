#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
    int n;
    cin >> n;
    int ans = n;


    for(int i = 2; i*i <= n; i++)
    {
        if(i * 2 <= n)
        {
            ans += n/i -i+1;
        }
        else
        {
            break;
        }
    }

    cout << ans << endl;
}
