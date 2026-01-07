#include <stdio.h>
#include <algorithm>
#include <vector>

using namespace std;

int n, m;
int b[200001]{0};
int f[200001]{0};
vector<pair<int,int>> a[300001];

auto dp(int val) -> bool
{
	f[1]=0;
	for(int i{2}; i<=n; ++i) f[i]=-1;

	for(int u{1}; u<=n; ++u)
	{
		if(f[u]==-1) continue;
		f[u]+=b[u];
		f[u]=min(f[u], val);
		for(auto [v,w]: a[u])
		{
			if(f[u]<w) continue;
			f[v]=max(f[v], f[u]);
		}
	}

	return f[n]!=-1;
}

int search(int l, int r)
{
	if(l==r) return l;
	if(l>r) return -1;

	int mid{(l+r)>>1};

	if(dp(mid)) return search(l,mid);
	else return search(mid+1,r);
}

auto solve() ->void
{
	scanf("%d%d", &n, &m);
	for(int i{1}; i<=n; ++i) scanf("%d", &b[i]);

	int ma{0};
	for(int i{1}; i<=n; ++i) a[i].clear();
	for(int i{1}; i<=m; ++i)
	{
		int s,t,w;
		scanf("%d%d%d", &s, &t, &w);
		a[s].push_back({t,w});
		ma=max(ma,w);
	}
	
	if(!dp(ma))
	{
		printf("-1\n");
		return;
	}

	printf("%d\n", search(0, ma));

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
