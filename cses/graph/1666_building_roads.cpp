// https://cses.fi/problemset/task/1666

#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int N = 1e5 + 9;
vector<int> adj[N];
bool vis[N];

void dfs(int u, int p) {
    vis[u] = true;

    for (int v : adj[u]) {
        if (p == v) continue;
        if (!vis[v]) dfs(v, u);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

#ifdef LOCAL
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int n, m;
    cin >> n >> m;
    while (m--) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> comp;

    for (int i = 1; i <= n; i++) { 
        if (!vis[i]) {
            comp.push_back(i);       
            dfs(i, -1);
        }
    }

    cout << comp.size() - 1 << "\n";
    for (int i = 1; i < (int)comp.size(); i++)
        cout << comp[i - 1] << " " << comp[i] << "\n";

    return 0;
}