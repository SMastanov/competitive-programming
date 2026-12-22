#include <bits/stdc++.h>
using namespace std;
long long n, k, a;
int main()
{
    priority_queue<long long, vector<long long>, greater<long long> >q;
    cin>>n>>k;
    for(int i = 0; i < n; i++){
        cin>>a;
        if(q.size() != k)
            q.push(a);
        else{
            long long mini = q.top();
            q.pop();
            q.push(a + mini);
        }
    }
    long long max;
    while(!q.empty()){
        max = q.top();
        q.pop();
    }
    cout<<max<<endl;
}
