#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n; cin >> n;

    int cnt = 0;
    for (int i = 5; i * i <= n; i++)
    {
        if(n % i == 0) cnt++;
    }
    
    cout << cnt << nl;

    return 0;
}