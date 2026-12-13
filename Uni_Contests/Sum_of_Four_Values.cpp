#include <bits/stdc++.h>
#define nl '\n'
#define int long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }

    size_t operator()(uint64_t x) const {
        static const uint64_t seed = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + seed);
    }
};

int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, x; cin >> n >> x;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    unordered_map<int, deque<pair<int, int>>, custom_hash> sumAB;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            sumAB[a[i] + a[j]].push_back({i, j});
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            int need = x - (a[i] + a[j]);

            if(sumAB.count(need))
            {
                set<int> st = {i, j};
                for(auto x : sumAB[need])
                {
                    if(!st.count(x.first) && !st.count(x.second))
                    {
                        st.insert(x.first); st.insert(x.second);
                        for(auto &e : st) cout << e+1 << ' '; cout << nl;
                        return 0;
                    }
                }
            }
        }
    }

    cout << "IMPOSSIBLE" << nl;

    return 0;
}