//Time: O(V + E)

vector<int> adj[N];
bool vis[N];

void dfs(int u, int p = -1) {
    vis[u] = true;
    for (int v : adj[u]) {
        if (v == p) continue;
        if (!vis[v]) dfs(v, u);
    }
}

// Connected components:

// vector<int> comp;
// for (int i = 1; i <= n; i++)
//     if (!vis[i]) { comp.push_back(i); dfs(i); }