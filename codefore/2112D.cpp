#include <stdio.h>
#include <vector>

using namespace std;

int n;
vector<int> a[200001];

auto dfs(int p, int u, int mode, int turn) -> void
{
	for(auto v:a[u])
	{
		if(v==p) continue;
		int tmp{(mode+turn)&1};
		turn=0;
		if(tmp==0)
		{
			printf("%d %d\n", u, v);
		}
		else
		{
			printf("%d %d\n", v, u);
		}
		dfs(u,v,1-tmp,turn);
	}

	return;
}
auto solve() ->void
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

	for(int i{1}; i<=n; ++i)
	{
		if(a[i].size()==2)
		{
			printf("YES\n");
			dfs(i,i,0,1);
			return;
		}
	}

	printf("NO\n");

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
