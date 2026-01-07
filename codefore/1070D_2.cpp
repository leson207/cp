// Hint: 1
// Solution: 1
// Implemetation: https://codeforces.com/contest/2176/submission/353132306
// Fathom: 0

#include <stdio.h>
#include <vector>
#include <map>

using namespace std;

constexpr int N{200000};
constexpr int MOD{998244353};

int n,m;
bool vis[N+1];
long long a[N+1];
vector<int> adj[N+1];
map<long long, int> f[N+1];

auto dfs(int u) -> void
{
    vis[u]=true;
    for(int v: adj[u])
    {
        if(!vis[v]) dfs(v);
        f[u][a[u]+a[v]]=(1ll+f[v][a[u]]+f[u][a[u]+a[v]])%MOD;
    }
}

auto solve() -> void
{
    scanf("%d%d", &n, &m);
    for(int i{1}; i<=n; ++i) scanf("%lld", &a[i]);
    for(int i{1}; i<=n; ++i) f[i].clear();
    for(int i{1}; i<=n; ++i) adj[i].clear();
    for(int i{1}; i<=m; ++i)
    {
        int u,v;
        scanf("%d%d", &u, &v);

        // Ensure DAG
        if(a[u]<a[v]) adj[v].push_back(u);
        else ++f[v][a[u]+a[v]];
    }

    for(int i{1}; i<=n; ++i) vis[i]=false;
    for(int i{1}; i<=n; ++i) if(!vis[i]) dfs(i);

    int res{0};
    for(int i{1}; i<=n; ++i)
    {
        for(auto &it:f[i])
        {
            res=(0ll+res+it.second)%MOD;
        }
    }

    printf("%d\n", res);

    return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);

    int t{1};
	scanf("%d", &t);
	while(t--) solve();

	return 0;
}
