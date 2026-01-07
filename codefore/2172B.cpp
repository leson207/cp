#include <stdio.h>
#include <stack>
#include <utility>
#include <algorithm>

using namespace std;

int n,m,l,x,y;
float res[200001];
pair<int,int> r[200001];
pair<int,int> p[200001];

auto calc(int pos, pair<int,int> route) -> double
{
	if(route.second<=pos) return 1.0*(l-pos)/y;
	return min(1.0*(route.second-route.first)/x, 1.0*(route.second-pos)/y) + 1.0*(l-route.second)/y;
};

auto solve() -> void
{
	scanf("%d%d%d%d%d", &n, &m, &l, &x, &y);
	for(int i{1}; i<=n; ++i) scanf("%d%d", &r[i].first, &r[i].second);

	for(int i{1}; i<=m; ++i)
	{
		scanf("%d", &p[i].first);
		p[i].second=i;
	}

	sort(r+1, r+n+1);
	sort(p+1, p+m+1);

	int idx{1};
	stack<pair<int,int>> s;
	for(int i{1}; i<=m; ++i)
	{
		int pos{p[i].first};
		while(idx<=n && r[idx].first<=pos)
		{
			while(s.size() && calc(pos, s.top())>=calc(pos, r[idx])) s.pop();

			if(!s.size()) s.push(r[idx]);
			++idx;
		}

		if(s.size()) res[p[i].second]=calc(pos, s.top());
		else res[p[i].second]=1.0*(l-pos)/y;
	}

	for(int i{1}; i<=m; ++i) printf("%f\n", res[i]);

	return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);

	int t{1};
	// scanf("%d", &t);
	while(t--) solve();

	return 0;
}
