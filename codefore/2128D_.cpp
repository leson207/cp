#include <stdio.h>
#include <vector>
#include <map>
#include <set>
#include <algorithm>

using namespace std;

long long n,k,q;
long long p[200001];
long long d[200001];

auto get_next_left(map<long long, vector<long long> > &m, long long pos, long long time) -> long long
{
	long long val{(time+pos)%k};
	vector<long long> &v=m[val];
	auto it=lower_bound(v.begin(), v.end(), pos);
	if(it==v.begin()) return -1;
	else return *(it-1);
}

auto get_next_right(map<long long, vector<long long> > &m, long long pos, long long time) -> long long
{
	long long val{((time-pos)%k+k)%k};
	vector<long long> &v=m[val];
	auto it=lower_bound(v.begin(), v.end(), pos+1);
	if(it==v.end()) return -1;
	else return *it;
}

auto solve() ->void
{
	scanf("%lld%lld", &n, &k);
	for(int i{1}; i<=n; ++i) scanf("%lld", &p[i]);
	for(int i{1}; i<=n; ++i) scanf("%lld", &d[i]);

	map<long long, long long> traffic;
	map<long long, vector<long long> > mpl, mpr;

	for(int i{1}; i<=n; ++i)
	{
		traffic[p[i]] = d[i];
		mpl[(d[i]+p[i])%k].push_back(p[i]);
		mpr[((d[i]-p[i])%k+k)%k].push_back(p[i]);
	}
	
	map<pair<long long, long long>, bool> dp;

	scanf("%lld", &q);
	while(q--)
	{
		long long x;
		scanf("%lld", &x);
		set<pair<long long, long long>> states;

		bool ok{false};
		long long dir{1};
		long long time{0};
		if (traffic.count(x) && traffic[x]==0) dir^=1;

		for(int i{1}; i<=(n<<1); ++i)
		{
			long long y;
			if(dir) y=get_next_right(mpr, x, time);
			else y=get_next_left(mpl, x, time);
			if(y==-1)
			{
				ok=true;
				break;
			}
			else
			{
				time+=abs(y-x);
				x=y;
				dir^=1;
			}
			
			if(states.count({x, dir})) break;
			states.insert({x,dir});

			if(dp.count({x,dir}))
			{
				ok=dp[{x,dir}];
				break;
			}
			for (auto [a,b]: states) dp[{a,b}]=ok;
		}

		printf("%s\n", ok ? "YES" : "NO");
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
