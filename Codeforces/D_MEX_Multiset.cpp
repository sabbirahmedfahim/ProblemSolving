#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; cin >> n;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    map<int, int> mp;
    multiset<int> ml;
    for(auto e : a) 
    {
        mp[e]++; ml.insert(e);
    }

    int mex1 = 0, mex2 = 0, mex3 = 0;

    multiset<int> A, B, C;

    int lim = *max_element(all(a));
    for (int i = 0; i <= lim; i++)
    {
        if(mp[i] >= 3)
        {
            mex1 = i + 1;
            mex2 = i + 1;
            mex3 = i + 1;

            A.insert(i);
            B.insert(i);
            C.insert(i);

            ml.erase(ml.find(i));
            ml.erase(ml.find(i));
            ml.erase(ml.find(i));
        }
        else if(mp[i] == 2)
        {
            mex1 = i + 1;
            mex2 = i + 1;

            A.insert(i);
            B.insert(i);
        
            ml.erase(ml.find(i));
            ml.erase(ml.find(i));

            break;
        }
        else if(mp[i] == 1)
        {
            mex1 = i + 1;

            A.insert(i);

            ml.erase(ml.find(i));

            break;
        }
        else break;
    }

    // cerr <<mex1<< " " << mex2 << " " << mex3 << nl;

    int sum = mex1 + mex2 + mex3;

    for(auto e : ml)
    {
        if(A.empty()) A.insert(e);
        else if(B.empty()) B.insert(e);
        else if(C.empty()) C.insert(e);
        else 
        {
            C.insert(e);
        }
    }

    vector<int> whoMx = {mex1, mex2, mex3};
    sort(all(whoMx));

    int mx = whoMx.back();

    mx *= 2ll;

    if(mx > sum)
    {
        cout << "NO" << nl; return;
    }

    if(A.empty() || B.empty() || C.empty())
    {
        cout << "NO" << nl; return;
    }

    cout << "YES" << nl;
    for(auto e : a)
    {
        if(A.count(e))
        {
            cout << 'A'; 
            A.erase(A.find(e));
        }
        else if(B.count(e))
        {
            cout << 'B'; 
            B.erase(B.find(e));
        }
        else // if(C.count(e))
        {
            cout << 'C'; 
            C.erase(C.find(e));
        }
    }

    cout << nl;
}
int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int t; cin >> t;
    for(int tt = 1; tt <= t; tt++)
    {
        solve();
    }

    return 0;
}