#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int inf = 1e9;
const int N = 1e5 + 9;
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

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

#ifdef LOCAL
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    bfs(1, n);

    if (dist[n] == inf) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    vector<int> path;
    
    for (int x = n; x != -1; x = par[x]) path.push_back(x);
    reverse(path.begin(), path.end());

    cout << path.size() << "\n";
    for (int x : path) cout << x << " ";
    cout << "\n";

    return 0;
}