#include <bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 5e5 + 9;
int a[N];

struct ST
{
#define lc (node << 1)
#define rc ((node << 1) + 1)
#define mid ((b + e) >> 1)

    ll t[4 * N], lazy[4 * N];

    ST()
    {
        memset(t, 0, sizeof t);
        memset(lazy, 0, sizeof lazy);
    }

    inline void push(int node, int b, int e)
    {
        if (lazy[node] == 0)
            return;

        t[node] += lazy[node] * (e - b + 1);

        if (b != e)
        {
            lazy[lc] += lazy[node];
            lazy[rc] += lazy[node];
        }

        lazy[node] = 0;
    }

    inline ll combine(ll x, ll y)
    {
        return x + y;
    }

    inline void pull(int node)
    {
        t[node] = t[lc] + t[rc];
    }

    void build(int node, int b, int e)
    {
        lazy[node] = 0;

        if (b == e)
        {
            t[node] = a[b];
            return;
        }

        build(lc, b, mid);
        build(rc, mid + 1, e);

        pull(node);
    }

    void upd(int node, int b, int e, int i, int j, ll v)
    {
        push(node, b, e);

        if (j < b || e < i)
            return;

        if (i <= b && e <= j)
        {
            lazy[node] += v;
            push(node, b, e);
            return;
        }

        upd(lc, b, mid, i, j, v);
        upd(rc, mid + 1, e, i, j, v);

        pull(node);
    }

    ll query(int node, int b, int e, int i, int j)
    {
        push(node, b, e);

        if (j < b || e < i)
            return 0;
        if (i <= b && e <= j)
            return t[node];

        return combine(
            query(lc, b, mid, i, j),
            query(rc, mid + 1, e, i, j));
    }

} t;

int main()
{
    int n = 5;

    for (int i = 1; i <= n; i++) a[i] = i;
    
    t.build(1, 1, n);
    t.upd(1, 1, n, 2, 3, 10);

    cout << t.query(1, 1, n, 1, 5) << '\n';

    return 0;
}