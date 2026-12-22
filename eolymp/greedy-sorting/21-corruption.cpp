#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    ll n, p , k;
    cin>>n>>p;
    multiset<double> mst;
    for (int i=0 ; i<n ; i++){
        cin>>k;
        mst.insert(k);
    }

    while (mst.size() != 1){
        double l = *mst.begin();
        mst.erase(mst.begin());
        double r = *mst.begin();
        mst.erase(mst.begin());

        mst.insert((l+r)*(100 - p)/100);

    }
    cout.precision(2);
    cout<<fixed<<*mst.begin();


}
