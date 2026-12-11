#include <bits/stdc++.h>
#define nl '\n'
#define ll long long
#define all(c) c.begin(),c.end()
#define print(c) for(auto e : c) cout << e << " "; cout << nl
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);

    int n, k; cin >> n >> k;
    vector<int> a(n);
    for(auto &e : a) cin >> e;

    vector<int> freq;
    map<int, pair<int, int>> myIdx;

    for (int i = 0; i < n; )
    {
        int data = a[i], idx = i;

        int cnt = 0;
        while (i < n && a[i] == data)
        {
            cnt++; i++;
        }
        
        freq.push_back(cnt);
        myIdx[freq.size() - 1] = {idx, i - 1};
    }
    
    // print(freq);

    n = freq.size();

    int resI, resJ, mxScore = 0, currScore = 0;

    for (int l = 0, r = 0; r < n; r++)
    {
        int len = r - l + 1;
        currScore += freq[r];

        if(len > k)
        {
            currScore -= freq[l]; l++;
        }

        if(currScore > mxScore)
        {
            mxScore = currScore; resI = l, resJ = r;
        }
    }
    
    resI = myIdx[resI].first;
    resJ = myIdx[resJ].second;
    ++resI, ++resJ;
    
    cout << resI << ' ' << resJ << nl;
    

    return 0;
}