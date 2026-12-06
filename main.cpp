#include <bits/stdc++.h>
#define nl "\n"
using namespace std;

void solve(){
    int n, q;
    cin >> n >> q;
    string s; cin >> s;

    // runs of equal digits
    vector<int> st, en, d, id(n);
    vector<char> type;               // 'G' good, 'C' check (ends only), 'B' bad
    for(int i = 0; i < n; i++){
        int r = i;
        while(r + 1 < n && s[r + 1] == s[i]) r++;
        int num = s[i] - '0';
        int cnt = r - i + 1;
        char t;
        if(cnt % num == 0) t = 'G';
        else if(cnt > num) t = 'C';
        else t = 'B';
        for(int j = i; j <= r; j++) id[j] = st.size();
        st.push_back(i);
        en.push_back(r);
        d.push_back(num);
        type.push_back(t);
        i = r;
    }

    int m = st.size();
    // prefix counts over runs
    vector<int> pB(m + 1, 0), pC(m + 1, 0);
    for(int i = 0; i < m; i++){
        pB[i + 1] = pB[i] + (type[i] == 'B');
        pC[i + 1] = pC[i] + (type[i] == 'C');
    }

    while(q--){
        int l, r; cin >> l >> r;
        l--; r--;
        int a = id[l], b = id[r];

        // same run: only length check
        if(a == b){
            int len = r - l + 1;
            cout << (len % d[a] == 0 ? "YES" : "NO") << nl;
            continue;
        }

        // 1) any Bad run overlapping [l,r] -> NO
        if(pB[b + 1] - pB[a] > 0){
            cout << "NO" << nl;
            continue;
        }

        // 2) any C (or B) strictly in the middle -> NO
        if(b - a >= 2 && pC[b] - pC[a + 1] > 0){
            cout << "NO" << nl;
            continue;
        }

        // 3) check left and right end runs (they may be clipped)
        int leftLen  = en[a] - l + 1;
        int rightLen = r - st[b] + 1;
        if(leftLen % d[a] != 0 || rightLen % d[b] != 0){
            cout << "NO" << nl;
            continue;
        }

        // 4) nothing wrong
        cout << "YES" << nl;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}