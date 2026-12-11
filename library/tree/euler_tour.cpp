// Time: O(N)

int tin[N], tout[N], arr[N];
int timer = 0;

void dfs(int u, int par)
{
    tin[u] = timer;
    arr[timer] = u; 
    timer++;

    for (auto v : adj[u])
    {
        if (v == par)
            continue;
        dfs(v, u);
    }

    tout[u] = timer; 
}

// Subtree size of u   = tout[u] - tin[u]
// v is in subtree(u)  : tin[u] <= tin[v] && tin[v] < tout[u]