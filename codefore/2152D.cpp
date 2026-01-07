#include <iostream>

using namespace std;

int n,q;
int a[250001];
pair<int, int> p[250001];

auto solve() ->void
{
	cin>>n>>q;
	for(int  i{1}; i<=n; ++i) cin>>a[i];
	for(int i{0}; i<=n; ++i) p[i]={0,0};
	for(int i{1}; i<=n; ++i)
	{
		string s{""};
		int ones{0};
		int x{a[i]};
		while(x>0)
		{
			s=char(x%2+48)+s;
			if(s[0]=='1') ++ones;
			x/=2;
		}
		if(ones==2 && s.front()=='1' && s.back()=='1') p[i].first=1;
		p[i].second=s.size()-1;
		if(ones!=1 && p[i].first!=1) ++p[i].second;
	}
	for(int i{1}; i<=n; ++i)
	{
		p[i].first=p[i-1].first+p[i].first;
		p[i].second=p[i-1].second+p[i].second;
	}

	for(int i{1}; i<=q; ++i)
	{
		int l, r;
		cin>>l>>r;

		int res{0};
		res=res+p[r].second-p[l-1].second;
		res=res+(p[r].first-p[l-1].first)/2;

		cout<<res<<'\n';
	}
	return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);
	int t{1};
	cin>>t;
	while(t--) solve();

	return 0;
}
