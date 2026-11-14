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

    while (1)
    {
        cout << n << " ";
        if(n == 1) break;

        if(n % 2 == 0) n /= 2;
        else 
        {
            n *= 3; n++;
        }
    }
    

    return 0;
}