#include <bits/stdc++.h>

#define ll long long
#define ld long double
#define all(x) x.begin(), x.end()
#define sz(x) size(x)
#define endl '\n'

using namespace std;

int main() {
    int t; cin >> t;

    while(t--){
        int n, m;
        cin >> n >> m;
        priority_queue<int> pq1;
        priority_queue<int> pq2;

        for(int i = 1; i <= n; i++){
            int num; cin >> num;
            pq1.push(num);
        }

        for(int i = 1; i <= m; i++){
            int num; cin >> num;
            pq2.push(num);
        }

        while(pq1.top() > 0 && pq2.top() > 0){
            int num = pq1.top();
            int num2 = pq2.top();

            num2 -= num;
            pq2.pop();
            pq2.push(num2);

            if(pq2.top() < 0){
                break;
            }

            num -= pq2.top();
            pq1.pop();
            pq1.push(num);
        }

        if(pq1.top() <= 0){
            cout << "Bob" << endl;
        }else{
            cout << "Alice" << endl;
        }
    }
}
