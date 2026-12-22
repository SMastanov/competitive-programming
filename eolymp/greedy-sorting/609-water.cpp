#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    ll n , m;
    cin >> n >> m;
    vector<int>a(n);

    for(int i=0 ; i<n ; i++){
        cin>>a[i];
    }
    sort(a.begin() , a.end());
    int ans=0;
    int l=0 , r = n-1;
    while(l<=r){
        if(a[r]>m){
            cout<< "Impossible"<<endl;
            return 0;
        }
        if(a[l] + a[r] <= m){
            l++;
            r--;
            ans++;
        }
        else {
            r--;
            ans++;
        }
    }
    cout<<ans;


}
