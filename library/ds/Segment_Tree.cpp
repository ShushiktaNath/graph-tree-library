// Point Update: O(log n)
// Range Query: O(log n)
#include <bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 3e5 + 9;
int a[N];

struct ST
{
#define lc (node << 1)
#define rc ((node << 1) + 1)
#define mid ((b + e) >> 1)

    static const ll inf = 1e18;
    ll t[4 * N];

    ST()
    {
        memset(t, 0, sizeof t);
    }

    void build(int node, int b, int e)
    {
        if (b == e)
        {
            t[node] = a[b];
            return;
        }
        build(lc, b, mid);
        build(rc, mid + 1, e);

        t[node] = max(t[lc], t[rc]);
    }

    void upd(int node, int b, int e, int i, int x)
    {
        if (b > i || e < i)
            return;
        if (b == e)
        {
            t[node] = x;
            return;
        }

        upd(lc, b, mid, i, x);
        upd(rc, mid + 1, e, i, x);

        t[node] = max(t[lc], t[rc]);
    }

    ll query(int node, int b, int e, int i, int j)
    {
        if (b > j || e < i)
            return -inf;
        if (b >= i && e <= j)
            return t[node];

        return max(query(lc, b, mid, i, j), query(rc, mid + 1, e, i, j));
    }
} t;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n = 5;

    for (int i = 1; i <= n; i++)
        a[i] = i;

    t.build(1, 1, n);
    t.upd(1, 1, n, 2, 10);

    cout << t.query(1, 1, n, 1, 5) << '\n';

    return 0;
}