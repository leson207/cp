// Solution: 0
// Implemetation: 0

#include <cstdio>
#include <vector>

using namespace std;

constexpr int N{200000};

int n,k;
int s[N+1];
int cnt[N+1];
vector<int> a[N+1];

auto dfs_1(int p, int u) -> void
{
	cnt[u]=1;
	for(auto &v: a[u])
	{
		if(v==p) continue;
		dfs_1(u, v);
		cnt[u]+=cnt[v];
	}

	return;
}

auto dfs_2(int p, int u) -> void
{
	int cnt_p{cnt[p]};
	int cnt_u{cnt[u]};

	if(u!=p)
	{
		s[u]=s[p];
		cnt[p]=cnt_p-cnt_u;
		cnt[u]=n;

		if(cnt_p>=k && cnt[p]<k) --s[u];
		if(cnt_u<k && cnt[u]>=k) ++s[u];
		if(cnt_u>=k && cnt[u]<k) --s[u];
	}

	for(auto &v: a[u])
	{
		if(v==p) continue;
		dfs_2(u, v);
	}

	cnt[p]=cnt_p;
	cnt[u]=cnt_u;

	return;
}

auto solve() -> void
{
    scanf("%d%d", &n, &k);
	for(int i{1}; i<=n; ++i) a[i].clear();
	for(int i{1}; i<n; ++i)
	{
		int u,v;
		scanf("%d%d", &u, &v);
		a[u].push_back(v);
		a[v].push_back(u);
	}

	dfs_1(1,1);
	s[1]=0;
	for(int i{1}; i<=n; ++i) if(cnt[i]>=k) ++s[1];
	dfs_2(1,1);

	long long res{0};
	for(int i{1}; i<=n; ++i) res+=s[i];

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
