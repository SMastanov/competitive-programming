#include <bits/stdc++.h>
#define ll long long
using namespace std;

int color[101] , adj[103][103] , n;

void dfs(int s)
{
    color[s] = 1;
    for (int i=1 ; i<=n ; i++){
        if (adj[s][i]==1 && color[i] == 0){
            dfs(i);
        }
    }
}

int main() {
    int cnt=0;
    cin>>n;
    for (int i=1 ; i<=n ; i++){
        for (int j=1 ; j<=n ; j++){
            cin>>adj[i][j];
        }
    }
    for (int i=1 ; i<=n ; i++){
        if(!color[i]){
            dfs(i);
            cnt++;
        }
    }

    cout<<cnt;
}
