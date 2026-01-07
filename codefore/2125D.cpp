#include <iostream>
#include <vector>

using namespace std;

int m,n;
int f[200002];
int s[200002];
int mod{998244353};
vector<pair<int, pair<int,int> > > v[200002];

int power(int a, int b)
{
	if (b==0) return 1;
	if (b==1) return a;
	int c{power(a,b>>1)};
	if (b%2==0) return (1ll*c*c)%mod;
	else return (((1ll*c*c)%mod)*a)%mod;
}

int divide(int a, int b)
{
	b=power(b, mod-2);
	return (1ll*a*b)%mod;
}

auto solve() ->void
{
	cin>>n>>m;
	for(int i{0}; i<=m+1; ++i) v[i].clear();
	for(int i{0}; i<=m; ++i) s[i]=1;
	for(int i{1}; i<=n; ++i)
	{
		int l,r,p,q;
		cin>>l>>r>>p>>q;
		s[l]=(1ll*s[l]*divide(q-p, q))%mod;
		v[r].push_back({l, {p,q}});
		
	}
	for(int i{1}; i<=m; ++i) s[i]=(1ll * s[i-1] * s[i]) %mod;

	f[0]=1;
	for(int i{1}; i<=m; ++i) f[i]=0;
	for(int i{1}; i<=m; ++i)
	{
		for(int j{0}; j<v[i].size(); ++j)
		{
			int l{v[i][j].first};
			int p{v[i][j].second.first};
			int q{v[i][j].second.second};
			int tmp{1};
			tmp = (1ll * divide(p ,q) *divide(q, q-p))%mod;
			tmp = (1ll * tmp * divide(s[i], s[l-1]))%mod;
			tmp = (1ll * tmp * f[l-1])%mod;
			f[i] = (0ll + tmp + f[i])%mod;
		}
	}

	cout<<f[m]<<'\n';
	
	return;
}

auto main() -> int
{
	int t{1};
	// cin>>t;
	while(t--) solve();

	return 0;
}
