#include <bits/stdc++.h>
#define MAX 1003
using namespace std;

int n , s , f , color[MAX] , dis[MAX] , g[MAX][MAX];

void bfs(int u)
{
    queue<int>q;
    q.push(u);
    color[u] = 1;
    while(!q.empty())
    {
        u = q.front();
        for (int i=1 ; i<=n ; i++)
        {
            if(color[i] == 0 && g[u][i]==1){
                q.push(i);
                dis[i] = dis[u] + 1;
                color[i] = 1;
            }
        }
        color[u] = 2;
        q.pop();
    }
}

int main() {
    cin>>n>>s;
    for (int i=1 ; i<=n ; i++){
        for (int j=1 ; j<=n ; j++){
            cin>>g[i][j];
        }
    }
    bfs(s);
    for (int i=1 ; i<=n ; i++){
        if (color[i]!=0)
            cout<<dis[i]<<" ";
        else {
            cout<<-1<<" ";
        }
    }
}
