#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int a[200001];

auto calc(int n, int k) -> void
{
	vector<pair<int,int> > p;
	for (int i = 1; i <= n; ++i) cin >> a[i];

	long long res{};
	for (int i = 1; i <= n; ++i)
	{
		int x;
		cin>>x;
		if (x<a[i]) swap(x,a[i]);
		p.push_back({a[i],x});
		res+=x-a[i];
	}
	sort(p.begin(), p.end());
	for (int i=1;i<n;++i)
	{
		if (p[i-1].second>=p[i].first)
		{
			cout<<res<<"\n";
			return;
		}
	}

	int bonus=2e9;
	for (int i=1;i<n;i++) bonus = min(bonus, p[i].first - p[i-1].second);
	cout<<res+2*bonus<<"\n";
  	return;
}

auto main() -> int
{
	cin.tie(0);
	cout.tie(0);
	ios_base::sync_with_stdio(0);
	int t;
	cin >> t;
	for (int i = 0; i < t; ++i)
	{
		int n,k;
		cin >> n >> k;
		calc(n,k);
	}
	return 0;
}