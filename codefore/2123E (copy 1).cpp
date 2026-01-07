#include <iostream>
#include <algorithm>

using namespace std;

int n,m,q;
long long a[200001]{0};
long long b[200001]{0};
pair<int,int> c[400001];
int cnt[2][400001];

auto solve() ->void
{
	cin>>n>>m>>q;

	for(int i{1}; i<=n; ++i)
	{
		cin>>a[i];
		c[i]={a[i],0};
	}
	for(int i{1}; i<=m; ++i)
	{
		cin>>b[i];
		c[i+n]={b[i],1};
	}

	sort(a+1, a+n+1, greater<long long>());
	for(int i{1}; i<=n; ++i) a[i]=a[i]+a[i-1];

	sort(b+1, b+m+1, greater<long long>());
	for(int i{1}; i<=m; ++i) b[i]=b[i]+b[i-1];

	sort(c+1, c+n+m+1, greater<pair<int,int>>());

	cnt[0][0]=0;
	cnt[1][0]=0;
	for(int i{1}; i<=n+m; ++i)
	{
		int v{c[i].first};
		int p{c[i].second};
		cnt[p][i]=cnt[p][i-1]+1;
		cnt[1-p][i]=cnt[1-p][i-1];
	}

	while(q--)
	{
		int x,y,z;
		cin>>x>>y>>z;
		int p_a, p_b;
		if(cnt[0][z]<=x && cnt[1][z]<=y)
		{
			p_a=cnt[0][z];
			p_b=cnt[1][z];
		}
		else if(cnt[0][z]<=x && cnt[1][z]>y)
		{
			p_a=z-y;
			p_b=y;
		}
		else if(cnt[0][z]>x && cnt[1][z]<=y)
		{
			p_a=x;
			p_b=z-x;
		}
		cout<<a[p_a]+b[p_b]<<'\n';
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
