#include <bits/stdc++.h>
using namespace std;

int graph[103][103] , dis[103] , fin[103] , color[103], t , n ,m;

void dfs(int s)
{
    color[s]=1;
    dis[s] = ++t;
    for (int i=1 ; i<=n ; i++){
        if(graph[s][i] && !color[i]){
            dfs(i);
        }
    }
    fin[s] = ++t;
}

int main() {
    cin>>n;
    int a , b;
    for (int i=1 ; i<=n ; i++){
        cin>>a;
        for (int j=1 ; j<=a ; j++){
            cin>>b;
            graph[i][b] = 1;
        }
    }

    for(int i = 1; i <= n; i++){
        if(dis[i] == 0){
            dfs(i);
        }
    }
    for(int i = 1; i <= n; i++){
        cout<<dis[i]<<" "<<fin[i]<<endl;
    }

}
