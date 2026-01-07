#include <iostream>

using namespace std;

int n,m,k;

auto solve() ->void
{
	cin>>n>>m>>k;


	int a[n+1][m+1];

	if(m%k!=0)
	{
		int cnt{0};
		for(int i{1}; i<=n; ++i)
		{
			for(int j{1}; j<=m; ++j)
			{
				a[i][j]=cnt+1;
				cnt=(cnt+1)%k;
			}
		}
	}
	else
	{
		int cnt{0};
		for(int i{1}; i<=n; ++i)
		{
			for(int j{1}; j<=m; ++j)
			{
				if(i%2==1) a[i][j]=cnt%k+1;
				else a[i][j]=(cnt+1)%k+1;

				cnt=(cnt+1)%k;
			}
		}
	}

	for(int i{1}; i<=n; ++i)
	{
		for(int j{1}; j<=m; ++j)
		{
			cout<<a[i][j]<<" ";
		}
		cout<<'\n';
	}

	return;
}

auto main() -> int
{
	// cin.tie(nullptr);
	// cout.tie(nullptr);
	// ios_base::sync_with_stdio(true);
	int t{1};
	cin>>t;
	while(t--) solve();

	return 0;
}
