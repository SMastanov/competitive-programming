#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n;
    cin>>n;
    long long a=n%4;
    if(n<4)
    {
        cout<<-1;
    }
    else if(a==0)
    {
        cout<<n/4;
    }
    else
    {
        if(a==1)
        {
            if(n<9) cout<<-1;
            else cout<<(n-9)/4+1;
        }
        else if(a==2)
        {
            cout<<(n-6)/4+1;
        }
        else if(a==3)
        {
            if(n<15) cout<<-1;
            else cout<<(n-15)/4+2;
        }

    }
}
