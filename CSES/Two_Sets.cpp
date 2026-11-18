#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    ll n; cin >> n;

    ll sum = (n * (n + 1))/2;

    if(sum & 1)
    {
        cout << "NO" << nl; return 0;
    }

    ll ordekh = sum / 2, currSum = 0;

    set<ll> A, B;
    for (int i = n; i >= 1; i--)
    {
        if(currSum + i <= ordekh) 
        {
            currSum += i;
            A.insert(i);
        }
        else B.insert(i);
    }
    
    if(ordekh == currSum) 
    {
        cout << "YES" << nl;
        cout << A.size() << nl;
        print(A);
        cout << B.size() << nl;
        print(B);

        return 0;
    }

    cout << "NO" << nl;

    return 0;
}