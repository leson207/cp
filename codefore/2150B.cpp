#include <iostream>

using namespace std;

int n;
int a[250001];
int f[450002];
int mod{998244353};

int P(int x, int y)
{
	if(y==0) return 1;
	if(y==1) return x;

	int z{P(x,y>>1)};
	z=(1ll*z*z)%mod;

	if(y%2==0) return z;
	else return (1ll*z*x)%mod;
}

int C(int k, int n)
{
	int tmp=(1ll*f[k]*f[n-k])%mod;
	
	return (1ll*f[n]*P(tmp, mod-2))%mod;
}

auto solve() ->void
{
	cin>>n;

	for(int i{1}; i<=n; ++i) cin>>a[i];

	int s{0};
	int res{1};
	int slot{0};
	for(int i{n}; i>=1; i--)
	{
		if(2*i==n+1) ++slot;
		else if(2*i<=n) slot+=2;

		if(slot<a[i])
		{
			res=0;
			break;
		}

		res=(1ll*res*C(a[i], slot))%mod;
		slot-=a[i];
		s+=a[i];
	}
	if(s!=n) res=0;

	cout<<res<<'\n';

	return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);
	
	f[0]=1;
	for(int i{1}; i<=4e5; ++i) f[i]=(1ll*f[i-1]*i)%mod;
	
	int t{1};
	cin>>t;
	while(t--) solve();

	return 0;
}
