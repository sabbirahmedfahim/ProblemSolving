// Resolved
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 9;

struct ST {
    #define lc (n << 1)
    #define rc ((n << 1) | 1)

    int t[4 * N][3], lazy[4 * N];

    ST() {
        memset(t, 0, sizeof(t));
        memset(lazy, 0, sizeof(lazy));
    }

    inline void push(int n, int st, int en) {
        int v = lazy[n] % 3;
        if (v == 0) return;

        if (v == 1) {
            int temp = t[n][2];
            t[n][2] = t[n][1];
            t[n][1] = t[n][0];
            t[n][0] = temp;
        }
        else {
            int temp = t[n][0];
            t[n][0] = t[n][1];
            t[n][1] = t[n][2];
            t[n][2] = temp;
        }

        if (st != en) {
            lazy[lc] += v;
            lazy[rc] += v;
        }

        lazy[n] = 0;
    }

    inline void pull(int n) {
        for (int i = 0; i < 3; i++)
            t[n][i] = t[lc][i] + t[rc][i];
    }

    void build(int n, int st, int en) {
        lazy[n] = 0;

        if (st == en) {
            t[n][0] = 1;
            return;
        }

        int mid = (st + en) >> 1;
        build(lc, st, mid);
        build(rc, mid + 1, en);
        pull(n);
    }

    void update(int n, int st, int en, int l, int r, int v) {
        push(n, st, en);

        if (r < st || en < l) return;

        if (l <= st && en <= r) {
            lazy[n] += v;
            push(n, st, en);
            return;
        }

        int mid = (st + en) >> 1;
        update(lc, st, mid, l, r, v);
        update(rc, mid + 1, en, l, r, v);
        pull(n);
    }

    inline int combine(int a, int b) {
        return a + b;
    }

    int query(int n, int st, int en, int l, int r) {
        push(n, st, en);

        if (l > en || st > r) return 0;

        if (l <= st && en <= r) return t[n][0];

        int mid = (st + en) >> 1;

        return combine(query(lc, st, mid, l, r),
                       query(rc, mid + 1, en, l, r));
    }
} st;

void solve(int tt) {
    cout << "Case " << tt + 1 << ":" << '\n';

    int n, q, l, r;
    cin >> n >> q;

    st.build(1, 0, n - 1);

    while (q--) {
        int type;
        cin >> type >> l >> r;

        if (type == 0) {
            st.update(1, 0, n - 1, l, r, 1);
        }
        else {
            cout << st.query(1, 0, n - 1, l, r) << '\n';
        }
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    for (int tt = 0; tt < t; tt++) {
        solve(tt);
    }

    return 0;
}
