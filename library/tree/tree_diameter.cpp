// Tree Diameter (2x BFS) | Time: O(N)
// Only for unweighted tree 

vector<int> adj[N];
vector<int> dist(N);

int bfs_far(int src, int n) {
    fill(dist.begin(), dist.begin() + n + 1, -1);
    queue<int> q;
    dist[src] = 0;
    q.push(src);
    int far = src;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        if (dist[u] > dist[far]) far = u;
        for (int v : adj[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    return far;
}

int tree_diameter(int n) {
    int a = bfs_far(1, n);
    int b = bfs_far(a, n);
    return dist[b];
}