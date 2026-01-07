#include <iostream>
#include <algorithm>

using namespace std;

int n, m;
long long a[200002];

int search(int l, int r, int v)
{
	if(l>r) return 0;
	int m{(l+r)/2};
	if (a[m]>=v && a[m-1]<v) return m;
	if (a[m]>=v) return search(l, m-1, v);
	return search(m+1, r, v);
}

auto solve() -> void
{
	cin>>n>>m;
	for (int i{1}; i<=m; ++i) cin>>a[i];

	sort(a+1, a+m+1);
	a[0]=0;
	a[m+1]=n+1;
	
	long long res{0};
	for (int i{1}; i<n; ++i)
	{
		int x{m-search(1,m+1,i)+1};
		int y{m-search(1,m+1,n-i)+1};
		if (x>y) swap(x,y);
		res += 1ll * x*(x-1) + 1ll * x * (y-x);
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
