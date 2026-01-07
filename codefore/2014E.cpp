// Solution: 0
// Implemetation: 0

#include <stdio.h>
#include <vector>
#include <queue>

using namespace std;

constexpr int N{200000};

int n,m,h;
int ok[N+1];
long long d[2][2][N+1];
vector<pair<int,int>> a[N+1];

auto dijkstra(int s) -> void
{
    int idx{s==n};
    priority_queue<pair<long long, pair<int,int> > > q;
    q.push({0, {s, ok[s]}});

    while(!q.empty())
    {
        long long w{-q.top().first};
        int u{q.top().second.first};
        int horse{q.top().second.second};
        q.pop();

        if(d[idx][horse][u]<=w) continue;
        d[idx][horse][u]=w;

        horse = max(horse, ok[u]);
        for(auto [w1, v]: a[u])
        {
            if(v==u) continue;
            q.push({-(w+(horse? w1>>1 : w1)), {v,horse}});
        }
    }
}

auto solve() -> void
{
    scanf("%d%d%d", &n, &m, &h);

    for(int i{1}; i<=n; ++i) ok[i]=false;
    for(int i{1}; i<=h; ++i)
    {
        int x;
        scanf("%d", &x);
        ok[x]=true;
    }

    for(int i{1}; i<=n; ++i) a[i].clear();
    for(int i{1}; i<=m; ++i)
    {
        int u,v,w;
        scanf("%d%d%d", &u, &v, &w);
        a[u].push_back({w,v});
        a[v].push_back({w,u});
    }

    for(int i{0}; i<=1; ++i)
        for(int j{0}; j<=1; ++j)
            for(int k{1}; k<=n; ++k) d[i][j][k]=1e18;

    dijkstra(1);
    dijkstra(n);

    long long res=1e18;
    for(int i{1}; i<=n; ++i)
    {
        res=min(res, max(min(d[0][0][i], d[0][1][i]), min(d[1][0][i], d[1][1][i])));
    }
    if(res==1e18) res=-1;

    printf("%lld\n", res);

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
