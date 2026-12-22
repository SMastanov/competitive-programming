#include <bits/stdc++.h>
#define ll long long
#define ld long double
using namespace std;

bool cmp(pair<string, string> a, pair<string, string> b){
    return a.second > b.second;
}

int main(){
    ios_base::sync_with_stdio(false);

    int t; cin >> t;

    while(t--){
        int k; cin >> k;
        vector<pair<string, string>> mp;

        map<string, int> mp_1;
        map<string, int> mp_2;

        map<string, int> mp_11;
        map<string, int> mp_22;

        for(int i = 0; i < k; i++){
            string a, b;
            cin >> a >> b;
            mp.push_back({a, b});
            mp_1[a]++;
            mp_2[b]++;
        }

        bool check = true;

        for(int i = 1; i < k; i++){
            mp_11[mp[i - 1].first]++;
            mp_22[mp[i - 1].second]++;

            if(mp[i].first != mp[i - 1].first && mp[i].second != mp[i - 1].second){

                if(mp_1[mp[i - 1].first] > mp_11[mp[i - 1].first] || mp_2[mp[i - 1].second] > mp_22[mp[i - 1].second]){
                    cout << "No" << endl;
                    check = false;
                    break;
                }
            }
            if(!check){
                break;
            }
        }

        if(check) cout << "Yes" << endl;
    }
}
