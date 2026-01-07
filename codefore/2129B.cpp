#include <iostream>

using namespace std;

int n;
int a[5001]{0};

auto solve() -> void
{
	cin>>n;
	for(int i{1}; i<=n; ++i)
	{
		int x;
		cin>>x;
		a[x]=i;
	}

	int res{0};
	for(int i{1}; i<=n; ++i)
	{
		int lbigger{0};
		for(int j{i+1}; j<=n; ++j) if(a[j]<a[i]) ++lbigger;

		int rbigger{0};
		for(int j{i+1}; j<=n; ++j) if(a[j]>a[i]) ++rbigger;
		
		res+=min(lbigger, rbigger);
	}

	cout<<res<<'\n';

	return;
}

auto main() -> int
{
	// cin.tie(0);
	// cout.tie(0);
	// ios_base::sync_with_stdio(0);
	
	int t;
	cin >> t;
	while(t--) solve();

	return 0;
}
