#include <iostream>
#include <algorithm>
#include <vector>
#include <map>

using namespace std;

int n;

auto solve() ->void
{
	cin>>n;

	long long sum{0};
	long long even_sum{0};
	map<int,int> freq;

	for(int i{1}; i<=n; ++i)
	{
		int x;
		cin>>x;
		if(x&1)
		{
			++freq[x];
			even_sum+=x-1;
		}
		else
		{
			even_sum+=x;
		}
		sum+=x;
	}

	vector<int> odd;
	for(auto [v,f] : freq) odd.push_back(f);
	sort(odd.rbegin(), odd.rend());

	long long a{even_sum>>1};
	for(int i{0}; i<odd.size(); i+=2) a+=odd[i];

	cout<<a<<" "<<sum-a<<'\n';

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
