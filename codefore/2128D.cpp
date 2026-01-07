#include <iostream>

using namespace std;

int n;
int a[500001]{0};
long long f[500001]{0};

auto solve() -> void
{
	cin>>n;
	for(int i{1}; i<=n; ++i) cin>>a[i];
	for(int i{0}; i<=n+2; ++i) f[i]=0;
	for(int i{n}; i>=1; --i)
	{
		if(a[i]>a[i+1]) f[i]=f[i+1]+n-i+1;
		else f[i]=f[i+2]+n-i+1;
	}

	long long res{0};
	for(int i{1}; i<=n; ++i) res+=f[i];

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
