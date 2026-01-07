#include <stdio.h>
#include <vector>

using namespace std;

constexpr int N{200000};
constexpr int MOD{1000000007};

auto P(int x, int y) -> int
{
    int res{1};
    while(y)
    {
        if(y&1) res=(1ll*res*x)%MOD;
        x=(1ll*x*x)%MOD;
        y>>=1;
    }
    return res;
}

int n;
vector<int> branch;
vector<int> a[N+1];

auto dfs(int p, int u) -> int
{
    int res{0};
    for(int i{0}; i<a[u].size(); ++i)
    {
        int v{a[u][i]};
        if(v==p) continue;

        int cnt{dfs(u,v)};
        res=max(res,cnt);
        if(a[u].size()>=3 || (u==1 && a[u].size()==2)) branch.push_back(cnt);
    }

    return 1+res;
}

auto solve() -> void
{
    scanf("%d", &n);
    for(int i{1}; i<=n; ++i) a[i].clear();
    for(int i{1}; i<n; ++i)
    {
        int u,v;
        scanf("%d%d", &u, &v);
        a[u].push_back(v);
        a[v].push_back(u);
    }
    branch.clear();
    dfs(1,1);

    int res;
    if(branch.size()==0) res=P(2,n);
    else if(branch.size()==2) res=P(2,n-branch[0]-branch[1]);
    else if(branch.size()>2) res=0;

    if(branch.size()==2)
    {
        int depth_x{min(branch[0],branch[1])};
        int depth_y{max(branch[0],branch[1])};

        if(depth_x==depth_y) res=(2ll*res)%MOD;
        else
        {
            int C=1ll*(P(2, depth_y-depth_x)+P(2, depth_y-depth_x-1))%MOD;
            res=(1ll*res*C)%MOD;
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
