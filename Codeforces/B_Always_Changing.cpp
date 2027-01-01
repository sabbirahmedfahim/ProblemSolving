#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; string s; cin >> n >> s; 

    auto canWePlace01 = [&](int mid)
    {
        int remOne = 0, remZero = 0;

        bool zeroNow = true;

        int cnt = 0;

        for(auto e : s)
        {
            if(zeroNow)
            {
                if(e == '0')
                {
                    zeroNow = !zeroNow; cnt++;
                }
                else remOne++;
            }
            else 
            {
                if(e == '1')
                {
                    zeroNow = !zeroNow; cnt++;
                }
                else remZero++;
            }
        }

        return abs(remOne - remZero) <= 1 && cnt >= mid;
    };
    auto canWePlace10 = [&](int mid)
    {
        int remOne = 0, remZero = 0;

        bool zeroNow = false;

        int cnt = 0;

        for(auto e : s)
        {
            if(zeroNow)
            {
                if(e == '0')
                {
                    zeroNow = !zeroNow; cnt++;
                }
                else remOne++;
            }
            else 
            {
                if(e == '1')
                {
                    zeroNow = !zeroNow; cnt++;
                }
                else remZero++;
            }
        }

        return abs(remOne - remZero) <= 1 && cnt >= mid;
    };

    int lo = 1, hi = n, res = -1;
    while (lo <= hi)
    {
        int mid = lo + (hi - lo)/2;
        if(canWePlace01(mid) || canWePlace10(mid))
        {
            res = mid;
            lo = mid + 1;
        }
        else hi = mid - 1;
    }

    int one = 0, zero = 0;
    for(auto e : s)
    {
        one += e == '1';
        zero += e == '0';
    }
    
    if(res == -1)
    {
        if(abs(one - zero) <= 2) 
        {
            bool zeroNow = zero > one;
            int cnt = 0;

            for(auto e : s)
            {
                if(zeroNow)
                {
                    if(e == '0')
                    {
                        cnt++; zeroNow = false;
                    }
                }
                else 
                {
                    if(e == '1')
                    {
                        cnt++; zeroNow = true;
                    }
                }
            }

            cout << n - cnt + 1  << nl;
        }
        else cout << -1 << nl; 
 
        return;
 
    }

    cout << n - res << nl;
}
int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    for(int tt = 1; tt <= t; tt++)
    {
        solve();
    }

    return 0;
}