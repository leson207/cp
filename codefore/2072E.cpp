#include <iostream>
#include <vector>

using namespace std;

int k;

auto solve() -> void
{
	cin>>k;
	
	int x{0};
	int y{0};
	int m{k+1};
	vector<pair<int,int>> p;
	while(k>0)
	{
		while (1ll*m*(m-1) > 2*k) m--;
		for (int i{0}; i<m; ++i)
		{
			p.push_back({x+i, y});
		}
		x+=m;
		++y;
		k-=m*(m-1)/2;
	}

	cout<<p.size()<<"\n";
	for (int i{0}; i<p.size(); ++i) cout << p[i].first << " " <<p[i].second << "\n";
	cout << '\n';
	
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
