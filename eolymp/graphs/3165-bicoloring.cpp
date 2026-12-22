#include <bits/stdc++.h>
#define MAX 1005
using namespace std;

vector<int>g[MAX];
int color[MAX];

void dfs(int u)
{
    for (auto i : g[u])
    {
        if(color[i] == 0)
        {
            color[i] = -color[u];
            dfs(i);
        }
    }
}

void solve(int n)
{
    int m, u, v;
    cin>>m;
    memset(color, 0, sizeof(color));
    for (int i=1 ; i<=n ; i++)
    {
        g[i].clear();
    }
    while(m--)
    {
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    color[1] = 1;
    dfs(1);
    for(int u = 1; u <= n; u++)
    {
        for(int v : g[u])
        {
            if(color[u] == color[v])
            {
                cout<<"NOT BICOLOURABLE."<<endl;
                return;
            }
        }
    }
    cout<<"BICOLOURABLE."<<endl;
}



int main()
{
    int n;
    while(cin>>n && n != 0)
    {
        solve(n);
    }
}
