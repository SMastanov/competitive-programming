#include <bits/stdc++.h>
using namespace std;
#define MAX 105
vector<int> v;
int color[MAX], dis[MAX], fin[MAX], t , n;
int g[MAX][MAX];

void dfs(int u)
{
    v.push_back(u);
    color[u] = 1;
    dis[u] = ++t;
    for (int i=1 ; i<=n ; i++){
        if (color[i]==0 && g[i][u]==1){
            dfs(i);
        }
    }
    color[u] = 2;
    fin[u] = ++t;
}


int main()
{
    cin>>n;
    int a,b;
    while(cin>>a>>b)
    {
        g[a][b] = 1;
        g[b][a] = 1;
    }


    for (int i=1 ; i<=n ; i++){
        if(color[i]==0){
            dfs(i);
        }
    }
    for(auto i : v){
        cout<<"Vertex: "<<i<<", Gray "<<dis[i]<<", Black "<<fin[i]<<endl;
    }

}
