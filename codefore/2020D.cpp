// Solution: 0
// Implemetation: https://codeforces.com/contest/2020/submission/350508832

#include <stdio.h>
#include <algorithm>

using namespace std;

constexpr int D{10};
constexpr int N{200000};

struct DSU
{
    int p[N+1];

    int root(int u)
    {
        if(p[u]==u) return u;
        return p[u]=root(p[u]);
    }
    void merge(int u, int v)
    {
        u=root(u);
        v=root(v);
        if(u==v) return;
        if(v>u) swap(u,v);
        p[v]=u;
    }
};

int n,m;
DSU dsu[D+1];

auto solve() -> void
{
    scanf("%d%d", &n, &m);

    for(int d{0}; d<=10; ++d)
    {
        for(int i{1}; i<=n; ++i)
        {
            dsu[d].p[i]=i;
        }
    }

    while(m--)
    {
        int a,d,k;
        scanf("%d%d%d", &a, &d, &k);
        for(int i{a+d}; i<=a+k*d; i=dsu[d].root(i+d))
        {
            dsu[d].merge(i-d, i);
            if(i+d>a+k*d) break;
            dsu[d].merge(i+d, i);
        }
    }

    for(int i{1}; i<=n; ++i)
    {
        for(int d{0}; d<=10; ++d)
        {
            dsu[0].merge(dsu[d].root(i), i);
        }
    }

    int res{0};
    for(int i{1}; i<=n; ++i) res+=(dsu[0].root(i)==i);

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
