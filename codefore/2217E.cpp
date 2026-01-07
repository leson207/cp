#include <iostream>

using namespace std;

int n;
int a[200002];
int b[200002];
int mark[200002];

auto solve() ->void
{
	cin>>n;

	for(int i{1}; i<=n; ++i) cin>>a[i];
	for(int i{1}; i<=n; ++i) cin>>b[i];

	int res{0};
	if (a[n]==b[n]) res=n;

	for(int i{0}; i<=n; ++i) mark[i]=0;
	for(int i{n-1}; i>=1; --i)
	{
		if(a[i]==b[i] || a[i]==a[i+1] || b[i]==b[i+1] || mark[a[i]] || mark[b[i]])
		{
			res=max(res, i);
			break;
		}
		mark[a[i+1]]=1;
		mark[b[i+1]]=1;
	}

	cout<<res<<'\n';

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
