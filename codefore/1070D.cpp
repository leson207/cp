// Hint: 1
// Solution: 1
// Implemetation: 0
// Fathom: 0

#include <stdio.h>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

constexpr int N{200000};
constexpr int MOD{998244353};


struct edge
{
    int u,v;
};

int n,m;
long long w[N+1];
edge e[N+1];
vector<int> a[N+1];

bool cmp(edge &e1, edge &e2)
{
    return w[e1.u]+w[e1.v]>w[e2.u]+w[e2.v];
}

auto solve() -> void
{
    scanf("%d%d", &n, &m);
    for(int i{1}; i<=n; ++i) scanf("%lld", &w[i]);
    for(int i{1}; i<=n; ++i) a[i].clear();
    for(int i{1}; i<=m; ++i)
    {
        scanf("%d%d", &e[i].u, &e[i].v);
        a[e[i].u].push_back(e[i].v);
    }

    sort(e+1, e+m+1, cmp);

    map<int, map<int, long long>> f;
    for(int i{1}; i<=m; ++i)
    {
        int u{e[i].u};
        int v{e[i].v};

        f[u][w[v]]=(0ll+f[u][w[v]]+(1+f[v][w[u]+w[v]]))%MOD;
    }

    int res{0};
    for(auto x: f)
    {
        for(auto y: x.second)
        {
            res=(0ll+res+y.second)%MOD;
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
