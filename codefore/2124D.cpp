#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int n,k;
int a[200001];
int b[200001];

auto solve() ->void
{
	cin>>n>>k;

	vector<int> v;
	for(int i{1}; i<=n; ++i)
	{
		cin>>a[i];
		v.push_back(a[i]);
	}
	sort(v.begin(), v.end());

	int m{0};
	for(int i{1}; i<=n; ++i)
	{
		if(a[i]<=v[k-1])
		{
			++m;
			b[m]=a[i];
		}
	}
	
	int l{1};
	int r{m};
	int cnt{m};
	string res{"YES"};
	while(l<r)
	{
		if(b[l]==b[r])
		{
			++l;
			--r;
			continue;
		}
		else if(b[l]!=b[r] && b[l]==v[k-1])
		{
			++l;
			--cnt;
			continue;
		}
		else if(b[l]!=b[r] && b[r]==v[k-1])
		{
			--r;
			--cnt;
			continue;
		}
		else
		{
			res="NO";
			break;
		}
	}

	if(cnt<k-1) res="NO";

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
