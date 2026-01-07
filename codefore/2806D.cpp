#include <stdio.h>
#include <algorithm>

using namespace std;

constexpr int lim{250000};
constexpr int mod{998244353};

int a[lim+1];
int dp[lim+1];
int facto[lim+1];
int infacto[lim+1];

auto p(int x, int y) -> int
{
	int res{1};
	while(y)
	{
		if(y&1) res=(1ll*res*x)%mod;
		x=(1ll*x*x)%mod;
		y>>=1;
	}

	return res;
}

auto init() -> void
{
	facto[0]=1;
	for(int i{1}; i<=lim; ++i) facto[i]=(1ll*facto[i-1]*i)%mod;

	infacto[lim]=p(facto[lim], mod-2);
	for(int i{lim-1}; i>=0; --i) infacto[i]=(1ll*infacto[i+1]*(i+1))%mod;

	return;
}

auto solve() -> void
{
	dp[0]=1;
	for(int i{1}; i<=lim; ++i) dp[i]=0;

	int sum{0};
	for(int i{0}; i<26; ++i)
	{
		scanf("%d", &a[i]);
		sum+=a[i];
	}

	int s{0};
	int even{sum>>1};
	int odd{(sum+1)>>1};
	for(int i{0}; i<26; ++i)
	{
		if(!a[i]) continue;

		for(int j{min(s, odd-a[i])}; j>=0; --j)
			dp[j+a[i]]+=dp[j];

		s+=a[i];
	}

	int res{dp[odd]};
	res=((1ll*facto[odd]*facto[even])%mod * res)%mod;
	for(int i{0}; i<26; ++i) res=(1ll*res*infacto[a[i]])%mod;

	printf("%d\n", res);

	return;
}

auto main() -> int
{
	//cin.tie(nullptr);
	//cout.tie(nullptr);
	//ios_base::sync_with_stdio(true);

	init();

	int t{1};
	scanf("%d", &t);
	while(t--) solve();

	return 0;
}
