#include <bits/stdc++.h>
using namespace std;
long long a[100001];
int main()
{
    long long n,i,t=0,m;
    cin>>n;
    a[0]=1;
    for(i=0; i<n; i++)
    {
        cin>>m;
        t=(t+m) % n;
        if(a[t]!=0)
        {
            if(t==0)
            {
                cout<<a[t]<<' '<<i+1;
            }
            else
            {
                cout<<a[t]+1<<' '<<i+1;
            }
            return 0;
        }
        a[t]=i+1;
    }
    cout<<"-1 -1";
    return 0;
}
