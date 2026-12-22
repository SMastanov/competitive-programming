#include <bits/stdc++.h>
#define ll long long
#define ld long double
using namespace std;

string decimalToBinary(ll num){
    string result = "";

    while(num > 0){
        result = to_string(num % 2) + result;
        num /= 2;
    }

    return result;
}

ll binaryToDecimal(string element){
    ll num = 0;
    ll prod = 1;
    for(int i = element.size() - 1; i >= 0; i--){
        num += ((element[i] == '1') ? prod : 0);

        prod *= 2;
    }

    return num;
}

int main(){
    ios_base::sync_with_stdio(false);

    ll num;
    cin >> num;

    if(num == 0){
        cout << 0 << endl;
        return 0;
    }

    vector<ll> chunks;

    string ans = decimalToBinary(num);

    reverse(ans.begin(), ans.end());

    string result = "";
    bool check = false;
    for(ll i = 0; i < ans.size(); i += 7){
        result = "";

        for(ll j = 0; j < 7; j++){
            if(i + j >= ans.size()){
                if(!result.empty()){
                    reverse(result.begin(), result.end());

                    while(result.size() != 7){
                        result = '0' + result;
                    }

                    chunks.push_back(binaryToDecimal(result));
                }

                check = true;
                break;
            }
            result += ans[i + j];
        }

        if(check){
            break;
        }

        reverse(result.begin(), result.end());
        chunks.push_back(binaryToDecimal(result));
    }

    reverse(chunks.begin(), chunks.end());

    for(ll i = 0; i < chunks.size(); i++){
        if(i != chunks.size() - 1){
            cout << 128 + chunks[i] << " ";
        }else{
            cout << chunks[i];
        }
    }

    cout << endl;
}
