#include <iostream>

using namespace std;

int n,m,k;

auto solve() ->void
{
	cin>>n>>m>>k;
	int mex=min(n-m*k, n/(m+1));

	if(n-m*k<=k)
	{
		for(int i{1}; i<=n; ++i) cout<<(i-1)%k<<' ';
	}
	else
	{
		int tmp=n/(m+1);
		for(int i{1}; i<=n; ++i) cout<<(i-1)%tmp<<' ';
	}
	cout<<'\n';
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
