#include <iostream>
#include <vector>

using namespace std;

int n,m;
string s[101];

auto solve() ->void
{
	cin>>n;

	vector<pair<int,int>> v;
	for(int i{1}; i<=n; ++i)
	{
		cin>>s[i];
		for(int j{0}; j<s[i].size(); ++j)
		{
			if(s[i][j]=='#') v.push_back({i,j+1});
		}
	}

	string res{"NO"};
	{
		for(int i{1}; i<n; ++i)
		{
			for(int j{0}; j<n-1; ++j)
			{
				int cnt=(s[i][j]=='#')+(s[i+1][j]=='#')+(s[i][j+1]=='#')+(s[i+1][j+1]=='#');
				if(cnt==v.size()) res="YES";
			}
		}
	}
	{
		int ma=-1e9;
		int mi=1e9;
		for(auto [u,v]: v)
		{
			ma=max(ma, u-v);
			mi=min(mi, u-v);
		}

		if(ma-mi<=1) res="YES";
	}

	{
		int ma=-1e9;
		int mi=1e9;
		for(auto [u,v]: v)
		{
			ma=max(ma, u+v);
			mi=min(mi, u+v);
		}

		if(ma-mi<=1) res="YES";
	}

	cout<<res<<'\n';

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
