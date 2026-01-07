#include <iostream>
#include <string>
#include <vector>

using namespace std;

int n,k;
string s, t;

auto solve() -> void
{
	cin>>n>>k;
	cin>>s>>t;
	s=' ' + s;
	t=' ' + t;

	int idx{n};
	int cnt{0};
	vector<int> v(n+1);

	for(int i{n}; i>=1; --i)
	{
		while(idx>i || (idx>=1 && s[idx]!=t[i])) --idx;
		if(idx==0)
		{
			cnt=k+1;
			break;
		}
		v[i]=idx;
		cnt=max(cnt, i-idx);
	}

	if(cnt>k)
	{
		cout<<-1<<'\n';
		return;
	}

	cout<<cnt<<'\n';
	while(cnt--)
	{
		for(int i{n}; i>=1; --i)
		{
			if(v[i]!=i)
			{
				s[i]=s[i-1];
				++v[i];
			}
		}
		cout<<s.substr(1)<<'\n';
	}

	return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);

	int t{1};
	scanf("%d", &t);
	while(t--) solve();

	return 0;
}
