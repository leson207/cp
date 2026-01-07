// Solution: 0
// Implemetation: 0

#include <cstdio>

using namespace std;

constexpr int N{200'000};

int x,n,m;

auto solve() -> void
{
    scanf("%d%d%d", &x, &n, &m);

	{
		int y{x};
		for(int i{1}; i<=m; ++i)
		{
			y=(y+1)>>1;
			if(y==0 || y==1) break;
		}
		for(int i{1}; i<=n; ++i)
		{
			y=y>>1;
			if(y==0) break;
		}

		printf("%d ", y);
	}

	{
		int y{x};
		for(int i{1}; i<=n; ++i)
		{
			y=y>>1;
			if(y==0) break;
		}
		for(int i{1}; i<=m; ++i)
		{
			y=(y+1)>>1;
			if(y==0 || y==1) break;
		}

		printf("%d ", y);
	}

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
