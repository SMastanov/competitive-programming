#include <bits/stdc++.h>
#define ll long long
#define ld long double

using namespace std;

int main() {
    ll H; cin >> H;
    ll M; cin >> M;

    set<string> st;

    for(int i = 0; i <= 9; i++){
        string s = to_string(i) + "2:39";
        st.insert(s);
    }

    st.insert("20:39");
    st.insert("23:39");
    st.insert("23:09");
    st.insert("23:99");

    for(int i = 0; i <= 9; i++){
        string s = "23:9" + to_string(i);
        st.insert(s);
    }
    ll cnt = 0;
    for(int i = 0; i < H; i++){
        for(int j = 0; j < M; j++){
            string s = "";
            if(i < 10){
                s = "0" + to_string(i) + ":";
            }else{
                s = to_string(i) + ":";
            }
            if(j < 10){
                s = s + "0" + to_string(j);
            }else{
                s = s + to_string(j);
            }

            if(st.count(s)){
                cnt += 1;
            }
        }
    }

    cout << cnt << endl;
}
