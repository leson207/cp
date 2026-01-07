#include <stdio.h>
#include <vector>

using namespace std;

constexpr int N{200000};
constexpr int MOD{1000000007};

int n,m;
int fac[N+1];
vector<int> a[N+1];

auto intialize() -> void
{
    fac[0]=1;
    for(int i{1}; i<=N; ++i) fac[i]=(1ll*fac[i-1]*i)%MOD;
}

auto solve() -> void
{
    scanf("%d%d", &n, &m);
    for(int i{1}; i<=n; ++i) a[i].clear();
    for(int i{1}; i<=m; ++i)
    {
        int u,v;
        scanf("%d%d", &u, &v);
        a[u].push_back(v);
        a[v].push_back(u);
    }

    int tl{0};
    int res{m>=n?0:2};

    for(int u{1}; u<=n; ++u)
    {
        if(a[u].size()<=1)
        {
            ++tl;
            continue;
        }

        int x{0};
        for(int v:a[u]) x+=(a[v].size()==1);

        if(x>=a[u].size()-2) res=(1ll*res*fac[x])%MOD;
        else res=0;
    }

    tl=(tl<n-1?2:1);

    printf("%lld\n", 1ll*res*tl%MOD);

    return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);

    intialize();

	int t{1};
	scanf("%d", &t);
	while(t--) solve();

	return 0;
}
