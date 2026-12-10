// Time: O(V + E)

vector<int> adj[N];
int dist[N], par[N];

void bfs(int src, int n) {
    for (int i = 1; i <= n; i++) {
        dist[i] = inf;
        par[i] = -1;
    }

    queue<int> q;
    dist[src] = 0;
    q.push(src);

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v : adj[u]) {
            if (dist[u] + 1 < dist[v]) {
                dist[v] = dist[u] + 1;
                par[v] = u;
                q.push(v);
            }
        }
    }
}

// vector<int> path;
// for (int x = n; x != -1; x = par[x]) path.push_back(x);
// reverse(path.begin(), path.end());
//
// Unreachable check: if (dist[n] == inf) -> IMPOSSIBLE