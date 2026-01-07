#include <stdio.h>
#include <algorithm>

using namespace std;

int n;
int a[200001];
int vis[200001];

auto solve() ->void
{
	scanf("%d", &n);
	for(int i{1}; i<=n; ++i) a[i]=i;
	for(int i{1}; i<=n; ++i) vis[i]=0;
	for(int i{n}; i>=2; --i)
	{
		if(vis[i]==1) continue;
		int prev{i};
		for(int j{i<<1}; j<=n; j+=i)
		{
			if(vis[j]==1) continue;
			swap(a[j], prev);
			vis[j]=1;
		}
		a[i]=prev;
	}

	for(int i{1}; i<=n; ++i) printf("%d ", a[i]);
	printf("\n");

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
