#include <bits/stdc++.h>
#define ll long long
#define ld long double
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);

    string a, b;
    cin >> a >> b;

    ll a_size = a.size();
    ll b_size = b.size();

    ll formula;
    if((a_size + b_size - 1) % 2 == 0){
        formula = (a_size + b_size - 1) / 2;
    }else{
        formula = (a_size + b_size - 1) / 2 + 1;
    }


    for(int i = 0; i < formula; i++){
        cout << a[i];
    }
    cout << " ";

    for(int i = formula; i < a_size; i++){
        cout << a[i];
    }
}
