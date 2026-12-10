//O(V + E)
int color[N];
vector<int> adj[N];

bool is_bipartite(int n) {
    for(int i = 1; i <= n; i++) {
        if(color[i] == 0) {
            color[i] = 1;
            queue<int> q;
            q.push(i);

            while(!q.empty()) {
                int u = q.front();
                q.pop();
                for(int v : adj[u]) {
                    if(color[v] == 0) {
                        color[v] = 3 - color[u];
                        q.push(v);
                    }
                    else if(color[v] == color[u]) {
                        return false;   // odd cycle
                    }
                }
            }
        }
    }
    return true;
}