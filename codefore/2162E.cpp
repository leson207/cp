#include <iostream>
#include <vector>

using namespace std;

int n,k;
int a[200001];
int cnt[200001];

auto solve() -> void
{
	cin>>n>>k;
	
	for(int i{1}; i<=n; ++i) cnt[i]=0;
	for(int i{1}; i<=n; ++i)
	{
		cin>>a[i];
		cnt[a[i]]++;
	}

	vector<int> v;
	for(int i{1}; i<=n; ++i)
	{
		if (cnt[i]==0) v.push_back(i);
	}
	if(v.size()!=0)
	{
		for(int i{1}; i<=n; ++i)
		{
			if(a[i]!=a[n])
			{
				v.push_back(a[i]);
				break;
			}
		}
		v.push_back(a[n]);
	}
	else
	{
		v.push_back(a[1]);
		for(int i{1}; i<=n; ++i)
		{
			if(a[i]!=a[1])
			{
				v.push_back(a[i]);
				break;
			}
		}
		for(int i{1}; i<=n; ++i)
		{
			if(a[i]!=a[1] && a[i]!=v.back())
			{
				v.push_back(a[i]);
				break;
			}
		}
	}

	for(int i{1}; i<=k; ++i) cout<<v[(i+2)%3]<<' ';
	
	cout<<'\n';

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
