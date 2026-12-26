#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;
void solve()
{
    int n; cin >> n;

    vector<int> a(n);
    for(auto &e : a) cin >> e;

    for (int i = 0; i < n - 1; i++)
    {
        int diff = abs(a[i] - a[i + 1]);

        if(diff > 1)
        {
            cout << -1 << nl; return;
        }
    }

    map<int, int> compressTheValues, valueToCompressedValue;
    for(auto e : a) compressTheValues[e]++;

    int curr = 0;

    for(auto [x, y] : compressTheValues)
    {
        valueToCompressedValue[x] = curr++;
    }

    for(auto &e : a) e = valueToCompressedValue[e];

    // map<int, bool> vis;
    vector<bool> vis(n + 1, false);

    map<int, vector<int>> mp;
    for (int i = 0; i < n; i++)
    {
        mp[a[i]].push_back(i);
    }
    
    int cnt = 0;
    for(auto [x, idxArr] : mp)
    {
        for (int i = 0; i < idxArr.size(); i++)
        {
            // cout << x << " ==> "; print(idxArr); break;

            if(vis[idxArr[i]] == true) continue;

            cnt++;

            vis[idxArr[i]] = true;

            int curr_i = idxArr[i], curr_j = idxArr[i];

            while (curr_i >= 0 || curr_j < n)
            {
                curr_i--, curr_j++;

                bool onePassed = false;

                if(curr_i >= 0 && !vis[curr_i] && a[curr_i] == a[curr_i + 1] + 1)
                {
                    vis[curr_i] = true;
                    onePassed = true;
                }

                if(curr_j < n && !vis[curr_j] && a[curr_j] == a[curr_j - 1] + 1)
                {
                    vis[curr_j] = true;
                    onePassed = true;
                }

                if(onePassed == false) break;
            }
        }
    }

    cout << cnt << nl;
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